#ifndef TRAJECTORY_HPP
#define TRAJECTORY_HPP

#include "Point3D.hpp"
#include <cstddef> // for size_t

class Trajectory {
private:
    Point3D* points;
    size_t numPoints;

public:
    // Constructor that takes the number of points and allocates memory
    explicit Trajectory(size_t n);

    // Destructor to free the allocated memory
    ~Trajectory();

    // Deleting copy constructor and copy assignment to prevent shallow copies
    // This is crucial for classes with manual memory management.
    Trajectory(const Trajectory& other) = delete;
    Trajectory& operator=(const Trajectory& other) = delete;

    // Methods
    void print() const;
    Point3D& getPoint(size_t n);
    const Point3D& getPoint(size_t n) const; // const overload
    float getTotalDistance() const;
    size_t getNumPoints() const;
};

#endif // TRAJECTORY_HPP
