//
// Created by Macbook on 19.11.2025.
//

#ifndef TEXTURE_H
#define TEXTURE_H
#pragma once
#include <string>

struct Texture {
    int width = 0;
    int height = 0;
    int channels = 0;
    unsigned char* data = nullptr;

    bool load(const std::string& filename);
    unsigned char* sample(float u, float v);
    void free();
};

#endif //TEXTURE_H
