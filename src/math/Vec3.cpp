#include "Vec3.h"
#include <cmath>
#include <stdexcept>
#include <ostream>

Vec3::Vec3(double x_, double y_, double z_) : x{x_}, y{y_}, z{z_} {} 

Vec3 Vec3::operator-() const {
    return (-1 * *this);
}

Vec3& Vec3::operator+=(const Vec3& rhs) {
    x += rhs.x;
    y += rhs.y;
    z += rhs.z;
    return *this;
}

Vec3& Vec3::operator-=(const Vec3& rhs) {
    x -= rhs.x;
    y -= rhs.y;
    z -= rhs.z;
    return *this;
}

Vec3& Vec3::operator*=(const double scalar) {
    x *= scalar;
    y *= scalar;
    z *= scalar;
    return *this;
}

Vec3& Vec3::operator/=(const double scalar) {
    if (scalar == 0.0) throw std::runtime_error("Math error: Attempted to divide by zero");
    x /= scalar;
    y /= scalar;
    z /= scalar;
    return *this;
}

double Vec3::length() const {
    return std::sqrt(x*x + y*y + z*z);
}
    
Vec3& Vec3::normalize() {
    return *this /= length();
}
Vec3 Vec3::normalized() const {
    Vec3 cpy = *this;
    return cpy.normalize();
}


Vec3 operator+(Vec3 lhs, const Vec3& rhs) {
    return lhs += rhs;
}

Vec3 operator-(Vec3 lhs, const Vec3& rhs) {
    return lhs -= rhs;
}


Vec3 operator*(Vec3 lhs, const double scalar) {
    return lhs *= scalar;
}

Vec3 operator*(const double scalar, Vec3 lhs) {
    return lhs *= scalar;
}

Vec3 operator/(Vec3 lhs, const double scalar) {
    return lhs /= scalar;
}

double dot(const Vec3& lhs, const Vec3& rhs) {
    return lhs.x * rhs.x + lhs.y * rhs.y + lhs.z * rhs.z;
}

Vec3 cross(const Vec3& lhs, const Vec3& rhs) {
    return Vec3(lhs.y * rhs.z - lhs.z * rhs.y,
		lhs.z * rhs.x - lhs.x * rhs.z,
		lhs.x * rhs.y - lhs.y * rhs.x);
}

std::ostream& operator<<(std::ostream& out, const Vec3& v) {
    return out << v.x << ' ' << v.y << ' ' << v.z << ' ';
}
