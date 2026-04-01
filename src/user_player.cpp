#include <iostream>
#include <string_view>
#include <utility>
#include "include/board.h"
#include "include/user_player.h"

UserPlayer::UserPlayer(const char symbol, const std::string_view name)
    : symbol { symbol }, name {name}
{}

std::pair<unsigned int, unsigned int> UserPlayer::makeMove(const Board& board)
{
    unsigned int x,y;

    bool can_put_into_board = false;

    while (!can_put_into_board)
    {
        std::cout << "Enter x and y of a cell: ";
        std::cin >> x >> y;

        can_put_into_board = board.canPutSymbol(x, y);
        if (!can_put_into_board) std::cout << "The cell is already taken" << std::endl;
    }


    return {x, y};

}
