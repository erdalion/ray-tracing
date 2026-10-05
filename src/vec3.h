#ifndef VEC3_H
#define VEC3_H

#include <iostream>
#include <cmath>
#include <cassert>

class vec3
{
public:
    std::array<double, 3> e;

    constexpr vec3() : e{0, 0, 0} {}
    constexpr vec3(double e0, double e1, double e2) : e{e0, e1, e2} {}

    [[nodiscard]] constexpr double x() const { return e[0]; }
    [[nodiscard]] constexpr double y() const { return e[1]; }
    [[nodiscard]] constexpr double z() const { return e[2]; }

    [[nodiscard]] constexpr vec3 operator-() const
    {
        return vec3(-e[0], -e[1], -e[2]);
    }

    [[nodiscard]] constexpr double operator[](int i) const
    {
        assert(i >= 0 && i < 3); // crash if false
        return e[i];
    }

    [[nodiscard]] constexpr double &operator[](int i)
    {
        assert(i >= 0 && i < 3);
        return e[i];
    }

    constexpr vec3 &operator+=(const vec3 &v)
    {
        e[0] += v.e[0];
        e[1] += v.e[1];
        e[2] += v.e[2];
        return *this;
    }

    constexpr vec3 &operator*=(double t)
    {
        e[0] *= t;
        e[1] *= t;
        e[2] *= t;
        return *this;
    }

    constexpr vec3 &operator/=(double t)
    {
        return *this *= 1 / t;
    }

    [[nodiscard]] double length() const
    {
        return std::sqrt(length_squared());
    }

    [[nodiscard]] double length_squared() const
    {
        return e[0] * e[0] + e[1] * e[1] + e[2] * e[2];
    }
};

// alias to vec3
using point3 = vec3;

inline std::ostream &operator<<(std::ostream &out, const vec3 &v)
{
    return out << v.e[0] << ' ' << v.e[1] << ' ' << v.e[2];
}

[[nodiscard]] inline vec3 operator+(const vec3 &u, const vec3 &v)
{
    return vec3(u.e[0] + v.e[0], u.e[1] + v.e[1], u.e[2] + v.e[2]);
}

[[nodiscard]] inline vec3 operator-(const vec3 &u, const vec3 &v)
{
    return vec3(u.e[0] - v.e[0], u.e[1] - v.e[1], u.e[2] - v.e[2]);
}
[[nodiscard]] inline vec3 operator*(const vec3 &u, const vec3 &v)
{
    return vec3(u.e[0] * v.e[0], u.e[1] * v.e[1], u.e[2] * v.e[2]);
}

[[nodiscard]] inline vec3 operator*(double t, const vec3 &v)
{
    return vec3(t * v.e[0], t * v.e[1], t * v.e[2]);
}

[[nodiscard]] inline vec3 operator*(const vec3 &v, double t)
{
    return t * v;
}

[[nodiscard]] inline vec3 operator/(const vec3 &v, double t)
{
    return (1 / t) * v;
}

// iloczyn skalarny
[[nodiscard]] inline double dot(const vec3 &u, const vec3 &v)
{
    return (u.e[0] * v.e[0]) + (u.e[1] * v.e[1]) + (u.e[2] * v.e[2]);
}

[[nodiscard]] inline vec3 cross(const vec3 &u, const vec3 &v)
{
    return vec3((u.e[1] * v.e[2] - u.e[2] * v.e[1]),
                (u.e[2] * v.e[0] - u.e[0] * v.e[2]),
                (u.e[0] * v.e[1] - u.e[1] * v.e[0]));
}

[[nodiscard]] inline vec3 unit_vector(const vec3 &v)
{
    return v / v.length();
}

#endif