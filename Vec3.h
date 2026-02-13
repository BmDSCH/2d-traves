#pragma once

#include <cmath>
#include <iostream>

class Vec3 {
private:
    float x, y, z;

public:
    // Constructors
    Vec3() : x(0), y(0), z(0) {}
    Vec3(float x, float y, float z = 0.0f) : x(x), y(y), z(z) {}
    Vec3(const Vec3& other) = default;
    Vec3& operator=(const Vec3& other) = default;

    // Setters
    void setX(float val) { x = val; }
    void setY(float val) { y = val; }
    void setZ(float val) { z = val; }
    void set(float newX, float newY, float newZ = 0.0f) { x = newX; y = newY; z = newZ; }

    // Getters
    float getX() const { return x; }
    float getY() const { return y; }
    float getZ() const { return z; }

    // Arithmetic operators (component-wise)
    Vec3 operator+(const Vec3& other) const { return Vec3(x + other.x, y + other.y, z + other.z); }
    Vec3 operator-(const Vec3& other) const { return Vec3(x - other.x, y - other.y, z - other.z); }
    Vec3 operator*(const Vec3& other) const { return Vec3(x * other.x, y * other.y, z * other.z); } // Hadamard
    Vec3 operator/(const Vec3& other) const { return Vec3(x / other.x, y / other.y, z / other.z); }

    Vec3& operator+=(const Vec3& other) { x += other.x; y += other.y; z += other.z; return *this; }
    Vec3& operator-=(const Vec3& other) { x -= other.x; y -= other.y; z -= other.z; return *this; }
    Vec3& operator*=(const Vec3& other) { x *= other.x; y *= other.y; z *= other.z; return *this; }
    Vec3& operator/=(const Vec3& other) { x /= other.x; y /= other.y; z /= other.z; return *this; }

    // Arithmetic with scalars
    Vec3 operator*(float scalar) const { return Vec3(x * scalar, y * scalar, z * scalar); }
    Vec3 operator/(float scalar) const { return Vec3(x / scalar, y / scalar, z / scalar); }
    Vec3& operator*=(float scalar) { x *= scalar; y *= scalar; z *= scalar; return *this; }
    Vec3& operator/=(float scalar) { x /= scalar; y /= scalar; z /= scalar; return *this; }

    // Negation
    Vec3 operator-() const { return Vec3(-x, -y, -z); }

    // Magnitude / normalization
    float length() const { return std::sqrt(x * x + y * y + z * z); }
    float lengthSquared() const { return x * x + y * y + z * z; }

    Vec3 normalized() const {
        float len = length();
        if (len == 0) return Vec3(0, 0, 0);
        return *this / len;
    }

    void normalize() {
        float len = length();
        if (len != 0) { x /= len; y /= len; z /= len; }
    }

    // Dot and cross product
    float dot(const Vec3& other) const { return x * other.x + y * other.y + z * other.z; }

    Vec3 cross(const Vec3& other) const {
        return Vec3(
            y * other.z - z * other.y,
            z * other.x - x * other.z,
            x * other.y - y * other.x
        );
    }

    // Distance between vectors
    float distance(const Vec3& other) const { return (*this - other).length(); }
    float distanceSquared(const Vec3& other) const { return (*this - other).lengthSquared(); }

    // Print helper
    void print() const { std::cout << "Vec3(" << x << ", " << y << ", " << z << ")\n"; }
};

// Scalar multiplication from left
inline Vec3 operator*(float scalar, const Vec3& v) { return v * scalar; }
