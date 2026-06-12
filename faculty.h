#ifndef FACULTY_H
#define FACULTY_H
#include "date.h"
#include <iostream>

using namespace std;


class faculty
{
    public:
        void creer();
        void afficher();

    protected:

    private:
        int numero;
        string nom;
        date date_creation;
};

void faculty::creer(){
    cout << "====FACULTE====" << endl;
    cout << "Entrez le numero du faculte: ";
    cin >> numero;
    cout << "Entrez le nom: ";
    cin >> nom;
    cout << "====Entrez la date de creatipn====" << endl; date_creation.ajouter();
}

void faculty::afficher(){
    cout << "Numero: " << numero << endl;
    cout << "Nom: " << nom << endl;
    cout << "la datr du creation est "; date_creation.afficher();
}

#endif // FACULTY_H
