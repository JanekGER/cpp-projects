#include <iostream>

int main(){

    int number;

    std::cout<< "********** MULTIPLIKATIONSTABELLE **********\n";
    std::cout<< "waehle eine Zahl fuer welche due eine Multiplikationstabelle haben moechtest: ";
    std::cin >> number;
    
    for (int i = 1; i <= 10; i++){
        std::cout << number << " x " << i << " = " << number * i <<'\n';
    }

    return 0;
}