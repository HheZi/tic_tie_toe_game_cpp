#ifndef USER_PLAYER_H_INCLUDED
#define USER_PLAYER_H_INCLUDED

#include <string>
#include <string_view>
#include <utility>
#include "board.h"
#include "player.h"

class UserPlayer : public Player
{
    const char symbol;
    const std::string name;

public:
    UserPlayer(char symbol, std::string_view name);


    char getSymbol() const override
    {
        return symbol;
    }
    std::string_view getName() const override
    {
        return name;
    }

    std::pair<unsigned int, unsigned int> makeMove(const Board& board) override;
};

#endif // USER_PLAYER_H_INCLUDED
