#ifndef POINT3D_HPP
#define POINT3D_HPP

class Point3D {
private:
    float x, y, z;

public:
    // Constructors
    Point3D(); // fill X Y Z with random values (from 0 to 100)
    Point3D(const float &newx, const float &newy, const float &newz);

    // Setters and getters
    void setXYZ(const float &newx, const float &newy, const float &newz);
    void setX(const float &newx);
    void setY(const float &newy);
    void setZ(const float &newz);
    float getX() const;
    float getY() const;
    float getZ() const;

    // other methods
    void print() const;
    float distanceTo(const Point3D &otherPoint3D) const;
};

#endif // POINT3D_HPP
