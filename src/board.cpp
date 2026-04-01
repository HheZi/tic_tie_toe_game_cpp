#include <vector>
#include <iostream>
#include "include/board.h"

Board::Board(const unsigned int x, const unsigned int y)
    : _x { x }, _y { y }, _amount_of_filled_cells { 0 }
{
    _board.resize(_x, std::vector<char>(_y));

    clearBoard();
}

void Board::clearBoard()
{
    for (std::vector<char>& row : _board)
    {
        for (unsigned int i = 0; i < _y; i++)
        {
            row[i] = ' ';
        }
    }
    _amount_of_filled_cells = 0;
}

bool Board::isBoardFilled() const
{
    return static_cast<unsigned int>(_amount_of_filled_cells) == _x * _y;
}

void Board::printBoard() const
{
    for (const std::vector<char>& row : _board)
    {
        std::cout << "| ";
        for (unsigned int i = 0; i < _y; i++)
        {
            std::cout << row[i] << (i == _y - 1 ? "" : " | ");
        }
        std::cout << " |" << std::endl;
    }
}

bool Board::canPutSymbol(const unsigned int x, const unsigned int y) const
{
    return _board[x][y] == ' ';
}

void Board::putSymbol(const unsigned int x, const unsigned int y, const char symbol)
{
    _board[x][y] = symbol;
    _amount_of_filled_cells++;
}


bool Board::isRowsAreFilledWithSymbol(const char& symbol) const
{
    unsigned int j;
    for (unsigned int i = 0; i < _x; i++)
    {
        for (j = 0; j < _y; j++)
        {
            if(_board[i][j] != symbol) break;
        }
        if(j == _y) return true;
    }

    return false;
}

bool Board::isColsAreFilledWithSymbol(const char& symbol) const
{
    unsigned int j;
    for (unsigned int i = 0; i < _y; i++)
    {
        for (j = 0; j < _x; j++)
        {
            if(_board[j][i] != symbol) break;
        }
        if(j == _x) return true;
    }

    return false;
}

bool Board::isDiagonalLinesAreFieldWithSymbol(const char& symbol) const
{
    if (_x != _y) return false;

    {
        unsigned int i = 0;
        for (; i < _x; i++)
        {
            if(_board[i][i] != symbol) break;
        }
        if(i == _x) return true;
    }

    {
        unsigned int i = 0, j = _x - 1;
        for (;i < _x; i++, j--)
        {
            if(_board[i][j] != symbol) break;
        }
        if(i == _x) return true;
    }

    return false;
}

bool Board::isBoardFilledWithSymbol(const char& symbol) const
{
    return isRowsAreFilledWithSymbol(symbol)
           || isColsAreFilledWithSymbol(symbol)
           || isDiagonalLinesAreFieldWithSymbol(symbol);
}
