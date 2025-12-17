#include <iostream>

using namespace std;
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
virtual void Etat() const {
cout << "etat du materiel bon\n" ;
}

};
class Ordinateur : public Materiel {
private:
string processeur;
public:

Ordinateur(string ref, string cpu)
: Materiel(ref), processeur(cpu) {}

int modele_processeur;
Ordinateur(string ref, int cpu)
: Materiel(ref), modele_processeur(cpu) {}

void afficher() const override {
cout << "Ordinateur - Réf :" << reference
<< " | CPU :"  << processeur << endl;
}

void Etat() const override  {
cout << "etat de l'ordinateur bon\n";;
}

};

class Serveur : public Materiel {
private:
int nombre_processeur;
public:
Serveur(string ref, int nbr_cpu)
: Materiel(ref), nombre_processeur(nbr_cpu) {}

void Etat() const override  {
cout << "etat du serveur bon\n";;
}

};


int main()
{
    int n = 3;

      Materiel** tab = new Materiel*[n];


      tab[0] = new Ordinateur("PC101", "i7");
      tab[1] = new Serveur("SRV55", 4);
      tab[2] = new Ordinateur("PC202", "i6");

      for (int i = 0; i < n; i++)
      {
          tab[i]->afficher();
          cout << endl;
       }
}
