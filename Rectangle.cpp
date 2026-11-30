#include <iostream>

int main(){

    int rows;
    int columns;
    char symbol;

    //input rows
    std::cout << "rows: ";
    std::cin >> rows;

    //input columns
    std::cout << "columns: ";
    std::cin >> columns;

    //input symbol
    std::cout << "symbol: ";
    std::cin >> symbol;

    //reihen sind quer, für jede reihe wird einmal das innere ausgeführt
    for (int i = 1; i <= rows; i++){
        for (int j = 1; j <= columns; j++){ 
            std::cout << symbol;
        }
        std::cout << '\n';
    }
}