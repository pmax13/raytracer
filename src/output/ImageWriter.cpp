#include "ImageWriter.h"
#include <fstream>
#include "Interval.h"

ImageWriter::ImageWriter(Image& image, const std::string& path) : image_{image}, path_{path} {}

bool ImageWriter::write() {
    std::ofstream fout(path_);
    if (!fout.is_open()) return false;

    auto width = image_.width();
    auto height = image_.height();

    Interval interval(0.0,1.0);
    
    fout << "P3\n" << width << ' ' << height << '\n' << "255\n";
    for(int y = 0; y < height; ++y) {
	for(int x = 0; x < width; ++x) {
	    const Color& pixel = image_.at(x,y);

	    int r = static_cast<int>(interval.clamp(pixel.x) * 255.999);
            int g = static_cast<int>(interval.clamp(pixel.y) * 255.999);
            int b = static_cast<int>(interval.clamp(pixel.z) * 255.999);

            fout << r << ' ' << g << ' ' << b << '\n';
	}
    }
    return true;
}
