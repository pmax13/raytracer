#pragma once
#include <string>
#include "Image.h"

class ImageWriter
{
 public:
    ImageWriter(Image& image, const std::string& path);

    bool write();
    
 private:
    Image image_;
    std::string path_;
};
