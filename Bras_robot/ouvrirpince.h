#ifndef OUVRIRPINCE_H
#define OUVRIRPINCE_H

#include "actionrobot.h"
#include "contexterobot.h"
class OUVRIRPINCE: public ActionRobot {
private:

public:
    OUVRIRPINCE();
     void executer(ContexteRobot& ctx)override;
     void afficherNom() const override;
};



#endif // OUVRIRPINCE_H
