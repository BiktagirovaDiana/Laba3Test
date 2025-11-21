//
// Created by Macbook on 19.11.2025.
//

#include "Texture.h"
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"
#include "Texture.h"
#include <cmath>

bool Texture::load(const std::string& filename)
{
    data = stbi_load(filename.c_str(), &width, &height, &channels, 3);
    return data != nullptr;
}

unsigned char* Texture::sample(float u, float v)
{
    if (!data) return nullptr;

    // wrap UV
    u = u - floor(u);
    v = v - floor(v);

    int x = int(u * width);
    int y = int((1.0f - v) * height); // flip vertically

    if (x < 0) x = 0;
    if (x >= width) x = width - 1;
    if (y < 0) y = 0;
    if (y >= height) y = height - 1;

    return &data[(y * width + x) * 3];
}

void Texture::free()
{
    if (data) {
        stbi_image_free(data);
        data = nullptr;
    }
}