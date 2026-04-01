#include <iostream>
#include <vector>
#include <memory>
#include "include/board.h"
#include "include/player.h"
#include "include/user_player.h"
#include "include/bot_player.h"

Board createBoard() {
    unsigned int col, row;
    std::cout << "Enter number of a column and a row for the board: ";
    std::cin >> col >> row;

    return {col, row};
}

std::unique_ptr<Player> createUserPlayer() {
    std::cout << "Creating user..." << std::endl;
    char symbol;
    std::string name;

    std::cout << "Enter name: ";
    std::getline(std::cin >> std::ws, name);

    std::cout << "Enter symbol: ";
    std::cin >> symbol;

    return std::make_unique<UserPlayer>(symbol, name);
}

std::unique_ptr<Player> createBotPlayer() {
    std::cout << "Creating bot..." << std::endl;

    char symbol;
    std::string name;

    std::cout << "Enter name: ";
    std::getline(std::cin >> std::ws, name);

    std::cout << "Enter symbol: ";
    std::cin >> symbol;

    return std::make_unique<BotPlayer>(symbol, name);
}

void startGame() {
    Board board = createBoard();

    std::vector<std::unique_ptr<Player> > players;

    players.push_back(createUserPlayer());
    players.push_back(createBotPlayer());

    bool is_win = false, is_tie = false;

    while (!is_tie && !is_win) {
        for (const auto &player: players) {
            std::cout << "Move of " << player->getName() << std::endl;
            board.printBoard();

            auto [x, y] = player->makeMove(board);

            board.putSymbol(x, y, player->getSymbol());

            is_win = board.isBoardFilledWithSymbol(player->getSymbol());

            is_tie = board.isBoardFilled();

            if (is_win) {
                board.printBoard();
                std::cout << player->getName() << " is a winner!!!" << std::endl;
                break;
            }

            if (is_tie) {
                board.printBoard();
                std::cout << "Tie!!!" << std::endl;
                break;
            }
        }
    }
}

int main() {
    startGame();

    return 0;
}
