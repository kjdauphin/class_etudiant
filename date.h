#ifndef DATE_
#define DATE_
#include <iostream>

using namespace std;

class date
{
    public:
        void ajouter();
        void afficher();

    protected:

    private:
        int day,month,year;
};

void date::ajouter(){
    do{
retour: cout << "entrez le jour: ";
        cin >> day;
        cout << "entrez le mois: ";
        cin >> month;
        cout << "entrez l'annee: ";
        cin >> year;
        if(month == 2){
            if((year % 4 == 0 && year % 100 != 0) || year % 400 == 0){
                if(day > 29){
                    cout << "la date n'est pas bonne" << endl;
                    goto retour;
                }
            }
            else{
               if(day > 28){
                    cout << "la date n'est pas bonne" << endl;
                    goto retour;
               }
            }
        }
    }while((day > 31 || day < 1) || (month > 12 || month < 1) || year > 2026);
}

void date::afficher(){
    cout << day << "/" << month << "/" << year;
}

#endif // DATE_
