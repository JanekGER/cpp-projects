#include <iostream>

int main(){

    int throws;
    int counterHead = 0;
    int counterNum = 0;

    srand(time(0));

    std::cout << "********** MUENZWURF SIMULATOR **********\n";

    std::cout << "Wie oft soll die Muenze geworfen werden?: ";
    std::cin >> throws;

    for (int i = 1; i <= throws; i++){
        int result = (rand() % 2);
        result == 0 ? counterHead++ : counterNum++;
    }
    std::cout << "Anzahl der Ergebnisse nach " << throws << " Wuerfen:\nKopf: " << counterHead << " mal \nZahl: " << counterNum << " mal";

    return 0;
}