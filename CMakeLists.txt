cmake_minimum_required(VERSION 4.1)
project(FinalProject)

set(CMAKE_CXX_STANDARD 20)

add_executable(FinalProject main.cpp
        MenuItem.cpp
        MenuItem.h
        Food.cpp
        Food.h
        Taco.cpp
        Taco.h
        Burrito.cpp
        Burrito.h
        Drink.cpp
        Drink.h
        Employee.cpp
        Employee.h)
