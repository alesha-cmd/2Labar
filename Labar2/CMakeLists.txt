cmake_minimum_required(VERSION 4.0)
project(Labar2)

set(CMAKE_CXX_STANDARD 20)

add_executable(Labar2 main.cpp
        Bell.cpp
        Bell.h
        Sep.cpp
        Sep.h
        Table.h
        Table.cpp
        Complex.cpp
        Complex.h
        Stock.cpp
        Stock.h)
