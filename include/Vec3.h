#ifndef VEC3_H
#define VEC3_H
#include <iostream>

class Vec3
{
public:
    friend std::ostream &operator<<(std::ostream &, const Vec3 &);
    friend Vec3 operator*(const double scalar, const Vec3 &v);

    Vec3(double x = 0.0, double y = 0.0, double z = 0.0);

    Vec3 operator+(const Vec3 &vec) const;
    Vec3 operator-(const Vec3 &vec) const;
    Vec3 operator*(const double scalar) const;
    Vec3 operator/(const double scalar) const;

    double get_x() const;
    void set_x(const double x);

    double get_y() const;
    void set_y(const double y);

    double get_z() const;
    void set_z(const double z);

    double euclidean_norm_squared() const;
    double euclidean_norm() const;

    double dot_product(const Vec3 &vec) const;
    Vec3 cross_product(const Vec3 &vec) const;

    Vec3 normalize() const;

private:
    double x;
    double y;
    double z;
};

#endif