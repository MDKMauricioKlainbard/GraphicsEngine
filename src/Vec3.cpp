#include "Vec3.h"
#include <iostream>
#include <cmath>
#include <stdexcept>

Vec3::Vec3(double x, double y, double z) : x(x), y(y), z(z) {}

Vec3 Vec3::operator+(const Vec3 &v) const
{
    return Vec3(
        get_x() + v.get_x(),
        get_y() + v.get_y(),
        get_z() + v.get_z());
}

Vec3 Vec3::operator-(const Vec3 &v) const
{
    return Vec3(
        get_x() - v.get_x(),
        get_y() - v.get_y(),
        get_z() - v.get_z());
}

Vec3 Vec3::operator*(const double scalar) const
{
    return Vec3(
        scalar * get_x(),
        scalar * get_y(),
        scalar * get_z());
}

Vec3 Vec3::operator/(const double scalar) const
{
    if (scalar == 0)
    {
        throw std::invalid_argument("Division by zero not defined");
    }
    return (*this) * (1 / scalar);
}

double Vec3::get_x() const
{
    return x;
}
void Vec3::set_x(const double xo)
{
    x = xo;
}

double Vec3::get_y() const
{
    return y;
}
void Vec3::set_y(const double yo)
{
    y = yo;
}

double Vec3::get_z() const
{
    return z;
}
void Vec3::set_z(const double zo)
{
    z = zo;
}

double Vec3::euclidean_norm_squared() const
{
    return get_x() * get_x() + get_y() * get_y() + get_z() * get_z();
}

double Vec3::euclidean_norm() const
{
    return sqrt(euclidean_norm_squared());
}

double Vec3::dot_product(const Vec3 &v) const
{
    return get_x() * v.get_x() + get_y() * v.get_y() + get_z() * v.get_z();
}

Vec3 Vec3::cross_product(const Vec3 &v) const
{
    return Vec3(
        get_y() * v.get_z() - get_z() * v.get_y(),
        get_z() * v.get_x() - get_x() * v.get_z(),
        get_x() * v.get_y() - get_y() * v.get_x());
}

Vec3 Vec3::normalize() const
{
    double norm = euclidean_norm();
    return (norm > 0) ? (*this) / norm : Vec3(0, 0, 0);
}

Vec3 operator*(const double t, const Vec3 &v)
{
    return Vec3(t * v.get_x(), t * v.get_y(), t * v.get_z());
}

std::ostream &operator<<(std::ostream &out, const Vec3 &v)
{
    return out << "(" << v.get_x() << ", " << v.get_y() << ", " << v.get_z() << ")";
}