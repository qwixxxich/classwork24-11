cmake_minimum_required(VERSION 3.15)
project(maze_escape CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(maze_escape
    main.cpp
    Entity.cpp
    Player.cpp
    Door.cpp
    Maze.cpp
    Game.cpp
)
target_compile_options(maze_escape PRIVATE -Wall -Wextra -Wpedantic)
