#include <iostream>
#include "etudiant.h"
using namespace std;

int main()
{
    string nom,prenom;
    int matricule;
    date date_naissance;
    etudiant etudiants[15];
    for(int i = 0;i < 1 ; i++){
            cout << "====ETUDIANT NUMERO " << i+1 << "====" << endl;
            cout << " Marticul: ";
            cin >> matricule;
            cout << "entrez votre nom: ";
            cin >> nom;
            cout << "entrez votre prenom: ";
            cin >> prenom;
            cout << "====date de naissance==== " << endl; date_naissance.ajouter();
            etudiants[i] = etudiant(nom,prenom,date_naissance,matricule);
            etudiants[i].adding();
            cout << "--------------------------------------------------------------------------" << endl;
        }
        for(int i = 0;i < 15 ; i++){
            cout << endl <<"================================================================"<<endl;
            etudiants[i].display();
            cout << endl <<"================================================================="<<endl;
        }
    return 0;
}
