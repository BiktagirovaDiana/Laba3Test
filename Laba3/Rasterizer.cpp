//
// Created by Macbook on 18.11.2025.
//

#include "Rasterizer.h"
void Framebuffer::setPixel(int x, int y, Color c, float z)
{
    int i = y*WIDTH + x;
    if (z < depth[i]) {
        depth[i] = z;
        color[i] = c;
    }
}
void Framebuffer::savePPM(const char* filename)
{
    FILE* f = fopen(filename, "wb");
    fprintf(f, "P6 %d %d 255\n", WIDTH, HEIGHT);

    for (auto& px : color) {
        unsigned char rgb[3] = { px.r, px.g, px.b };
        fwrite(rgb, 1, 3, f);
    }
    fclose(f);
}