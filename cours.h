#ifndef COURS_H
#define COURS_H
#include <iostream>
#include "faculty.h"

using namespace std;

class cours
{
    public:
        void ajouter();
        void afficher();

    protected:

    private:
        string nom_cours;
        int VH,note;
        faculty fac;
};

void cours::ajouter(){
    cout << "entrez le nom du cours: ";
    cin >> nom_cours;
    cout << "entrez le volume horaire: ";
    cin >> VH;
    do{
        cout <<"entrez la note obtenue";
        cin >> note;
    }while(note < 0 || note > 31);
    fac.creer();
}

void cours::afficher(){
    cout << endl <<"==================FACULTE=================="<<endl;
    cout << "Cours: " << nom_cours << endl;
    cout << "Volume horaire: " << VH << endl;
    cout << "Note: " << note << endl;
    fac.afficher();
}

#endif // COURS_H
