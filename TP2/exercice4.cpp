#include <iostream>
#include "Point3D.hpp"

int main() {
    std::cout << "--- Test du constructeur par defaut (valeurs aleatoires) ---" << std::endl;
    Point3D p1;
    std::cout << "p1 : ";
    p1.print();
    std::cout << std::endl;

    std::cout << "\n--- Test du constructeur avec initialisation ---" << std::endl;
    Point3D p2(10.0f, 20.0f, 30.0f);
    std::cout << "p2 : ";
    p2.print();
    std::cout << std::endl;

    std::cout << "\n--- Test des getters ---" << std::endl;
    std::cout << "p2.getX() = " << p2.getX() << std::endl;
    std::cout << "p2.getY() = " << p2.getY() << std::endl;
    std::cout << "p2.getZ() = " << p2.getZ() << std::endl;

    std::cout << "\n--- Test des setters ---" << std::endl;
    p2.setX(15.0f);
    p2.setY(25.0f);
    p2.setZ(35.0f);
    std::cout << "p2 apres setX, setY, setZ : ";
    p2.print();
    std::cout << std::endl;

    p2.setXYZ(1.0f, 2.0f, 3.0f);
    std::cout << "p2 apres setXYZ : ";
    p2.print();
    std::cout << std::endl;

    std::cout << "\n--- Test de la distance ---" << std::endl;
    std::cout << "Distance entre p1 et p2 : " << p1.distanceTo(p2) << std::endl;
    
    Point3D p3(1.0f, 2.0f, 3.0f);
    std::cout << "p3 : ";
    p3.print();
    std::cout << std::endl;
    std::cout << "Distance entre p2 et p3 (devrait etre 0) : " << p2.distanceTo(p3) << std::endl;

    return 0;
}
