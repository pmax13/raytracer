#include "Camera.h"
#include "Image.h"
#include "ImageWriter.h"
#include "Vec3.h"
#include <iostream>
#include <memory>
#include <string>

namespace Settings {
    constexpr int width = 1920;
    constexpr int height = 1080;
} // namespace Settings

int main() {
    Camera cam{Settings::width, Settings::height};
    auto img{std::make_unique<Image>(Settings::width, Settings::height)};



    Ray r;
    Vec3 unit_dir;
    double t;
    Color sky;
    
    for (int y = 0; y < Settings::height; ++y) {
        for (int x = 0; x < Settings::width; ++x) {
            r = cam.get_Ray(x, y);
            unit_dir = r.direction().normalize();
            t = 0.5 * (unit_dir.y + 1.0);
            sky = (1.0-t) * Color{1.0,1.0,1.0} + t * Color{0.5,0.7,1.0};
            img->set_pixel(x,y,sky);
        }
    }
    
    std::string path = "./output.ppm";
    ImageWriter imgWriter(*img, path);
    if (imgWriter.write()) {
        std::cout << "Picture saved to " << path << '\n';
    }

    else
        std::cout << "Failed to save picture to " << path << '\n';

    return 0;
}
