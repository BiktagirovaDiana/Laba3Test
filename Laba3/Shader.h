//
// Created by Macbook on 18.11.2025.
//
#ifndef SHADER_H
#define SHADER_H
#pragma once
#include <algorithm>
#include "Math.h"
#include "Texture.h"

using namespace Math;

struct Color
{
    unsigned char r, g, b;
};

inline Color phongTexture(const Vec3& normal, const Vec3& fragPos, unsigned char* tex)
{
    if (!tex)
        return {255, 0, 255}; // розовый — ошибка текстуры

    Vec3 N = normalize(normal);
    Vec3 lightPos(3,3,3);

    Vec3 L = normalize(lightPos - fragPos);
    float diff = std::max(0.0f, dot(N, L));

    float intensity = 0.2f + diff * 0.8f;
    if (intensity > 1) intensity = 1;

    int r = int(tex[0] * intensity);
    int g = int(tex[1] * intensity);
    int b = int(tex[2] * intensity);

    return { (unsigned char)r, (unsigned char)g, (unsigned char)b };
}
#endif //SHADER_H