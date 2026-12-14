#include "Ray.h"

Ray::Ray(const Vec3& origin, const Vec3& direction) : origin_{origin}, direction_{direction} {}

Vec3 Ray::at(double t) const {
    return origin_ + (t * direction_);
}

const Vec3& Ray::origin() const {
    return origin_;
}

const Vec3& Ray::direction() const {
    return direction_;
}
