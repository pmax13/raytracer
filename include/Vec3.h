#pragma once
#include <ostream>

struct Vec3
{
    double x = 0;
    double y = 0;
    double z = 0;
    
    Vec3(double x_, double y_, double z_);
    Vec3() = default;

    Vec3 operator-() const;
    Vec3& operator+=(const Vec3& rhs);
    Vec3& operator-=(const Vec3& rhs);
    Vec3& operator*=(const double scalar);
    Vec3& operator/=(const double scalar);

    double length() const;
    
    Vec3& normalize();
    Vec3 normalized() const;
};

Vec3 operator+(Vec3 lhs, const Vec3& rhs);
Vec3 operator-(Vec3 lhs, const Vec3& rhs);

Vec3 operator*(Vec3 lhs, const double scalar);
Vec3 operator*(const double scalar, Vec3 lhs);

Vec3 operator/(Vec3 lhs, const double scalar);

double dot(const Vec3& lhs, const Vec3& rhs);
Vec3 cross(const Vec3& lhs, const Vec3& rhs);

std::ostream& operator<<(std::ostream& out, const Vec3& v);
