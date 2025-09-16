#include "Point3D.hpp"
#include <iostream>
#include <random>
#include <cmath>

// Default constructor: fill X Y Z with random values (from 0 to 100)
Point3D::Point3D() {
    // Use modern C++ for random number generation
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<float> dis(0.0f, 100.0f);
    x = dis(gen);
    y = dis(gen);
    z = dis(gen);
}

// Constructor with values
Point3D::Point3D(const float &newx, const float &newy, const float &newz) : x(newx), y(newy), z(newz) {}

// Setters
void Point3D::setXYZ(const float &newx, const float &newy, const float &newz) {
    x = newx;
    y = newy;
    z = newz;
}

void Point3D::setX(const float &newx) {
    x = newx;
}

void Point3D::setY(const float &newy) {
    y = newy;
}

void Point3D::setZ(const float &newz) {
    z = newz;
}

// Getters
float Point3D::getX() const {
    return x;
}

float Point3D::getY() const {
    return y;
}

float Point3D::getZ() const {
    return z;
}

// Prints the coordinates of the point
void Point3D::print() const {
    std::cout << "Point3D(" << x << ", " << y << ", " << z << ")";
}

// Calculates distance to another point
float Point3D::distanceTo(const Point3D &otherPoint3D) const {
    float dx = x - otherPoint3D.getX();
    float dy = y - otherPoint3D.getY();
    float dz = z - otherPoint3D.getZ();
    return std::sqrt(dx*dx + dy*dy + dz*dz);
}
