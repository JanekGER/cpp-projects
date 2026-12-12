#include <iostream>
#include <string>

int main(){

    int rows;
    char symbol = '*';
    int row = 1;

    std::cout << "********** DREIECK AUS STERNEN **********\n";
    //Abfrage wie viele Zeilen der Nutzer möchte
    std::cout << "Wie viele Zeilen moechtest du haben?: ";
    std::cin >> rows;

    //Für jede Zeile ein for durchlauf
    for (int i = 1; i <= rows; i++){
        //jede Zeile wird mit jeweiliger Zeile oft * ausgegeben --> 1. Zeile 1 stern, 2. Zeile 2 Sterne
        for (int j = 1; j <= row; j++){
            std::cout << "*";
        }
        //Zeile wird um 1 erhöht
        row++;
        std::cout << '\n';
    }

    return 0;
}