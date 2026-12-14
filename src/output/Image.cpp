#include "Image.h"

Image::Image(int width, int height) : width_{width}, height_{height}, image_(width * height, Color(0.0, 0.0, 0.0)) {}

void Image::set_pixel(int x, int y, const Color& c) {
    image_[y * width_ + x] = c;
}

Color& Image::at(int x, int y) {
    return image_[y * width_ + x];
}

int Image::width() const {
    return width_;
}

int Image::height() const {
    return height_;
}
