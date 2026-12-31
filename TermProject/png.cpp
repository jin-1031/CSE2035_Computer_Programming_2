#include "png.hpp"
#include <vector>

bool printImage(int next[][MAX_WIDTH], int width, int height, int tick) {
    std::vector<png_byte> pixels(width * height * 4, 255);
    for (int y = 0; y < height; ++y) {
        for (int x = 0; x < width; ++x) {
            const int i = (y * width + x) * 4;
            pixels[i] = pixels[i+1] = pixels[i+2] = next[y][x] ? 0 : 255;
        }
    }
    png_image image{};
    image.version = PNG_IMAGE_VERSION;
    image.width = width;
    image.height = height;
    image.format = PNG_FORMAT_RGBA;
    const auto file = "out" + std::to_string(tick) + ".png";
    bool ok = png_image_write_to_file(&image, file.c_str(), 0, pixels.data(), 0, nullptr);
    png_image_free(&image);
    return ok;
}
