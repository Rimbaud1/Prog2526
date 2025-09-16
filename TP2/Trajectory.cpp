#include "Trajectory.hpp"
#include <iostream>
#include <stdexcept>

// Constructor
Trajectory::Trajectory(size_t n) : numPoints(n) {
    if (n > 0) {
        points = new Point3D[numPoints]; // Default constructor of Point3D is called for each point
    } else {
        points = nullptr;
    }
}

// Destructor
Trajectory::~Trajectory() {
    delete[] points;
}

// Print all points
void Trajectory::print() const {
    std::cout << "Trajectory with " << numPoints << " points:" << std::endl;
    for (size_t i = 0; i < numPoints; ++i) {
        std::cout << "  Point " << i << ": ";
        points[i].print();
        std::cout << std::endl;
    }
}

// Get a reference to a point (with bounds checking)
Point3D& Trajectory::getPoint(size_t n) {
    if (n >= numPoints) {
        throw std::out_of_range("Trajectory::getPoint: index is out of range.");
    }
    return points[n];
}

// Const overload for getPoint
const Point3D& Trajectory::getPoint(size_t n) const {
    if (n >= numPoints) {
        throw std::out_of_range("Trajectory::getPoint: index is out of range.");
    }
    return points[n];
}

// Calculate total distance of the trajectory
float Trajectory::getTotalDistance() const {
    float total_distance = 0.0f;
    if (numPoints < 2) {
        return 0.0f;
    }
    for (size_t i = 0; i < numPoints - 1; ++i) {
        total_distance += points[i].distanceTo(points[i+1]);
    }
    return total_distance;
}

size_t Trajectory::getNumPoints() const {
    return numPoints;
}
