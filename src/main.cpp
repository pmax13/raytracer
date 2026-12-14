#include <iostream>
#include "Vec3.h"
#include "ImageWriter.h"
#include "Image.h"
#include <string>

namespace Settings
{
    constexpr int width = 600;
    constexpr int height = 600;
}

int main() {
    Image testimg{Settings::width, Settings::height};
    Color testcolor{0,0,0};
    for (int y = 0; y < Settings::height; ++y) {
	for (int x = 0; x < Settings::width; ++x) {
	    double colorval = double(x)/Settings::width;
	    testcolor = Color{255,colorval,colorval};
        testimg.set_pixel(x,y,testcolor);
    }
    }
    std::string path = "./output.ppm";
    ImageWriter imgWriter(testimg, path);
    if(imgWriter.write()) {
	std::cout << "Picture saved to " << path << '\n';
    }
    else std::cout << "Failed to save picture to " << path << '\n';
    return 0;
}
