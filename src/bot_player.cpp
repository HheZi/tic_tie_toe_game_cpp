#include <string_view>
#include <utility>
#include <cstdlib>
#include <ctime>
#include "include/board.h"
#include "include/bot_player.h"

BotPlayer::BotPlayer(const char symbol, const std::string_view name)
    : symbol { symbol }, name {name}
{
  // Get a different random number each time the program runs
  std::srand(std::time(0));
}

std::pair<unsigned int, unsigned int> BotPlayer::makeMove(const Board& board)
{
    unsigned int x,y;

    bool can_put_into_board = false;

    while (!can_put_into_board)
    {
        x = std::rand() % board.getX();
        y = std::rand() % board.getY();

        can_put_into_board = board.canPutSymbol(x, y);
    }


    return {x, y};

}
