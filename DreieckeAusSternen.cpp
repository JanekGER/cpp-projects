#include <iostream>
#include <string>

int main(){

    int rows;
    int row = 1;
    char answer;

    std::cout << "********** WEIHNACHTSBAUM AUS STERNEN **********\n";
    //Abfrage wie viele Zeilen der Nutzer möchte
    std::cout << "Wie viele Zeilen soll dein Baum haben?: ";
    std::cin >> rows;
    //Abfrage ob die linke Seite, die rechte Seite oder der ganze Baum ausgegeben werden soll
    std::cout << "Moechtest du die linke Seite (L), die rechte Seite (R) oder den ganzen Baum (B) ausgeben?: ";
    std::cin >> answer;
    //antwort wird zu einem großbuchstaben gemacht
    answer = toupper(answer);

    switch (answer)
    {
    case 'L':
        //NUR LINKE SEITE VOM BAUM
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
        break;
    
    case 'R':
        //NUR RECHTE SEITE VOM BAUM
        //aktuelle Zeile wird auf 1 Zurückgesetzt
        row = 1;
        //Für jede Zeile ein durchlauf
        for (int i = 1; i <= rows; i++){
            //für jede Zeile wird eine Menge von Zeilen +1 - die aktuelle Zeile an Leerzeichen ausgegeben
            for (int j = 1; j <= rows + 1 - row; j++){
                std::cout << " ";
            }
            //ein Stern wird so oft ausgegeben wie die Menge der aktuellen Zeile
            for (int k = 1; k <= row; k++){
                std::cout << "*";
            }
            std::cout << '\n';
            row++;
        }
        break;

    case 'B':
        //GANZER BAUM
        //aktuelle Zeile auf 1 zurücksetzen
        row = 1;
        //für jede Zeile vom Baum ein durchlauf
        for (int i = 1; i <= rows; i++){
            //für jede Zeile wird eine Menge von Zeilen +1 - die aktuelle Zeile an Leerzeichen ausgegeben
            for (int j = 1; j <= rows + 1 - row; j++){
                std::cout << " ";
            }
            //um beide seiten zu zeichnen wird eine Menge von der aktuellen Zeile + die aktuelle Zeile - 1 an Sternen ausgeben
            for (int k = 1; k <= row + (row - 1); k++){
                std::cout << "*";
            }
            std::cout << '\n';
            row++;
        }
    default:
        break;
    }
}