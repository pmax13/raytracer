#pragma once
#include <vector>
#include "Color.h"

class Image
{
 public:
    Image(int width, int height);

    void set_pixel(int x, int y, const Color& c);
    Color& at(int x, int y);

    int width() const;
    int height() const;
 private:
    int width_;
    int height_;
    std::vector<Color> image_;
};
