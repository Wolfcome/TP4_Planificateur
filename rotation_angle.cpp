#include "rotation_angle.h"

Rotation_angle::Rotation_angle(int angle): un_angle(angle)
{

}

void Rotation_angle::executer(ContexteRobot& ctx) {
ctx.Rotation_angle(un_angle);
afficherNom();
}

void Rotation_angle::afficherNom() const {
std::cout << "angle:"<< un_angle << std::endl;
}
