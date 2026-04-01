#ifndef GAME_FIELD_H_INCLUDED
#define GAME_FIELD_H_INCLUDED

#include <vector>

class Board
{
    const unsigned int _x;
    const unsigned int _y;
    int _amount_of_filled_cells;
    std::vector<std::vector<char>> _board;

    bool isRowsAreFilledWithSymbol(const char& symbol) const;
    bool isColsAreFilledWithSymbol(const char& symbol) const;
    bool isDiagonalLinesAreFieldWithSymbol(const char& symbol) const;
public:
    Board(unsigned int x, unsigned int y);

    int getX() const
    {
        return _x;
    }

    unsigned int getY() const
    {
        return _y;
    }

    void clearBoard();

    bool isBoardFilled() const;

    bool isBoardFilledWithSymbol(const char& symbol) const;

    void printBoard() const;

    bool canPutSymbol(unsigned int x, unsigned int y) const;

    void putSymbol(unsigned int x, unsigned int y, char symbol);
};

#endif // GAME_FIELD_H_INCLUDED
