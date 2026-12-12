#include <iostream>

int main(){
    
    int num1;
    int num2;
    int num3;

    std::cout << "********** WELCHE ZAHL IST AM GROESTEN? **********\n";

    //alle drei Zahlen abfragen
    std::cout << "Zahl 1: ";
    std::cin >> num1;
    std::cout << "Zahl 2: ";
    std::cin >> num2;
    std::cout << "Zahl 3: ";
    std::cin >> num3;

    if(num1 > num2){
        if(num1 > num3){
            std::cout << "Zahl 1 ist an groesten";
        }
        else{
            std::cout << "Zahl 3 ist am groesten";
        }
    }
    else{
        if(num2 > num3){
            std::cout << "Zahl 2 ist am groesten";
        }
        else{
            std::cout << "Zahl 3 ist am groesten";
        }
    }
    return 0;
}