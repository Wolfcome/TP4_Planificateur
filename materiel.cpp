#include <iostream>
#include <string>
using namespace std;

class Materiel {
protected:
string reference;

public:
Materiel(string ref) : reference(ref) {}
virtual ~Materiel() = default;

virtual void afficher() const {
cout << "Référence : " << reference << endl;
}
};
class Ordinateur : public Materiel {
private:
string processeur;
public:

Ordinateur(string ref, string cpu)
: Materiel(ref), processeur(cpu) {}

void afficher() const override {
cout << "Ordinateur - Réf :" << reference
<< " | CPU :"  << processeur << endl;
}
};

class Serveur : public Materiel {
private:
int nombre_processeur;
public:
Serveur(string ref, int nbr_cpu)
: Materiel(ref), nombre_processeur(nbr_cpu) {}

};
