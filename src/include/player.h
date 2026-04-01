#ifndef PLAYER_H_INCLUDED
#define PLAYER_H_INCLUDED

#include <string_view>
#include <utility>
#include "board.h"

class Player
{
public:
    virtual ~Player() = default;

    virtual char getSymbol() const = 0;
    virtual std::string_view getName() const = 0;
    virtual std::pair<unsigned int, unsigned int> makeMove(const Board& board) = 0;
};

#endif // PLAYER_H_INCLUDED
