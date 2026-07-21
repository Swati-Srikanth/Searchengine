cmake_minimum_required(VERSION 3.16)

project(AtlasSearchPP)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include_directories(include)

add_executable(
    AtlasSearchPP

    src/main.cpp
    src/loader.cpp
    src/tokenizer.cpp
)