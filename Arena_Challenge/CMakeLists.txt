cmake_minimum_required(VERSION 3.28.3)
project(Arena_Challenge)

set(CMAKE_CXX_STANDARD 20)

add_executable(Arena_Challenge 
        main.cpp 
        Arena.cpp 
        Arena.h 
        Arma.cpp 
        Arma.h 
        Gladiatore.cpp 
        Gladiatore.h 
        Guerriero.cpp 
        Guerriero.h 
        Mago.cpp 
        Mago.h
        Assassino.h
        Assassino.cpp
        Golem.h
        Golem.cpp
        King.h
        King.cpp
)
