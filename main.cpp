#include <iostream>
#include <fstream>
#include <string>
#include "contexterobot.h"
#include "sequenceactions.h"
#include "deplacer.h"
#include "fermerpince.h"
#include "ouvrirpince.h"
#include "rotation_angle.h"

int main() {

std::ifstream fichier("data/plan.txt");
if (!fichier.is_open()){

    std::cerr << "erreur : impossible d'ouvrire plan.txt" << std::endl;
    return 1;
}

SequenceActions plan;
std::string commande;
while (fichier >> commande){
    if (commande == "DEPLACER"){
        double dx, dy, dz;
        fichier >> dx >> dy >> dz;
        plan.ajouter(new deplacer(dx, dy,dz ));
    }
    else if (commande == "OUVRIR_PINCE") {
        plan.ajouter(new OUVRIRPINCE());
    }
    //partie a completer
    else if (commande == "FERMER_PINCE") {
        plan.ajouter(new FermerPince());
     }
    else if (commande == "Rotation_angle") {
        int angle;
        fichier >> angle;
        plan.ajouter(new Rotation_angle(angle));
    } else{
        std::cerr << "commande inconnue : " << commande <<std::endl;
    }
}
    ContexteRobot ctx(0, 0, 100, true);

      plan.executer(ctx);
      ctx.afficherPosition();
      plan.nettoyer();

    return 0;
   

}
