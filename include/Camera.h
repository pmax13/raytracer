#pragma once
#include "Vec3.h"
#include "Ray.h"

class Camera
{
 public:
    Camera(int width, int height);

    Ray get_Ray(int x, int y) const;
    
 private:
    Vec3 origin_;
    Vec3 forward_;
    Vec3 right_;
    Vec3 top_;

    int img_width_;
    int img_height_;

    double viewport_width_;
    double viewport_height_;

    double focal_length_;

    Vec3 viewport_corner_;    
};
