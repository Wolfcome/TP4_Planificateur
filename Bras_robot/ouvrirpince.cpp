#include "ouvrirpince.h"

OUVRIRPINCE::OUVRIRPINCE() {

}

void OUVRIRPINCE::executer(ContexteRobot& ctx) {
ctx.ouvrirPince();
afficherNom();
}


void OUVRIRPINCE::afficherNom() const  {
std::cout << "Action: OUVRIRPINCE "<< std::endl;
}

