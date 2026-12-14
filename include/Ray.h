#pragma once
#include "Vec3.h"

class Ray
{
 public:
    Ray(const Vec3& origin, const Vec3& direction);
    Ray() = default;

    Vec3 at(double t) const;

    const Vec3& origin() const;
    const Vec3& direction() const;
 private:
    Vec3 origin_;
    Vec3 direction_;
};
