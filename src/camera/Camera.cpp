#include "Camera.h"

Camera::Camera(int width, int height)
{
    origin_ = Vec3{0.0,0.0,0.0};
    forward_ = Vec3{0.0,0.0,-1.0}; //negative z direction
    top_ = Vec3{0.0,1.0,0.0}; // positive y direction
    right_ = cross(forward_, top_).normalize();

    img_width_ = width;
    img_height_ = height;

    viewport_height_ = 1.0;
    viewport_width_ = viewport_height_/height * width;

    focal_length_ = 1.0;

    viewport_corner_ = origin_ + focal_length_ * forward_ + viewport_height_/2 * top_ - viewport_width_/2 * right_;
}

Ray Camera::get_Ray(int x, int y) const {
    return Ray{origin_, viewport_corner_ + viewport_width_/img_width_ * x * right_ - viewport_height_/img_height_ * y * top_ - origin_};
}