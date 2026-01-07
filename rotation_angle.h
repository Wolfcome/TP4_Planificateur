#ifndef ROTATION_ANGLE_H
#define ROTATION_ANGLE_H
#include "actionrobot.h"


class Rotation_angle: public ActionRobot
{
private:
    int un_angle;
public:
    Rotation_angle(int angle);
    void executer(ContexteRobot& ctx) override;
    void afficherNom() const override;

};

#endif // ROTATION_ANGLE_H
