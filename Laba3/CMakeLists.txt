cmake_minimum_required(VERSION 3.31)
project(Laba3)

set(CMAKE_CXX_STANDARD 20)

add_executable(Laba3
        main.cpp
        tiny_obj_loader.cc
        Math.cpp
        Math.h
        Camera.cpp
        Camera.h
        Shader.cpp
        Shader.h
        Rasterizer.cpp
        Rasterizer.h
        Texture.cpp
        Texture.h
)
