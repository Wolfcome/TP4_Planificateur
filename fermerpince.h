#ifndef FERMERPINCE_H
#define FERMERPINCE_H

#include "actionrobot.h"
#include "contexterobot.h"
class FermerPince: public ActionRobot {
private:

public:
    FermerPince();
     void executer(ContexteRobot& ctx)override;
     void afficherNom() const override;
};

#endif // FERMERPINCE_H
