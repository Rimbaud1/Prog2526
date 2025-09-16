#include <iostream>
#include "Trajectory.hpp"

int main() {
    std::cout << "--- Test de la classe Trajectory (version dynamique) ---" << std::endl;

    const size_t num_points = 5;
    std::cout << "\nCreation d'une trajectoire avec " << num_points << " points aleatoires." << std::endl;
    Trajectory traj(num_points);
    traj.print();

    std::cout << "\nCalcul de la distance totale de la trajectoire :" << std::endl;
    std::cout << "Distance totale = " << traj.getTotalDistance() << std::endl;

    std::cout << "\nModification du point a l'index 2." << std::endl;
    Point3D& point_ref = traj.getPoint(2);
    point_ref.setXYZ(1000.0f, 2000.0f, 3000.0f);

    std::cout << "Trajectoire apres modification :" << std::endl;
    traj.print();

    std::cout << "\nRecalcul de la distance totale :" << std::endl;
    std::cout << "Nouvelle distance totale = " << traj.getTotalDistance() << std::endl;
    
    std::cout << "\nTest avec une trajectoire de 1 point (distance doit etre 0) :" << std::endl;
    Trajectory traj1(1);
    std::cout << "Distance = " << traj1.getTotalDistance() << std::endl;

    std::cout << "\nLe programme va se terminer, le destructeur de Trajectory sera appele automatiquement pour chaque objet."
              << std::endl;

    return 0;
}
