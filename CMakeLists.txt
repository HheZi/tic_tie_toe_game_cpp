cmake_minimum_required(VERSION 4.2)
project(TicTacToeGame)

set(CMAKE_CXX_STANDARD 20)

add_executable(TicTacToeGame src/main.cpp
        src/include/board.h
        src/board.cpp
        src/include/bot_player.h
        src/include/user_player.h
        src/bot_player.cpp
        src/user_player.cpp
        src/include/player.h)
