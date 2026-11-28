#include <iostream>

int main(){

    double temp;
    char unit;

    std::cout << "************ Temperaute conversion ************";
    std::cout << "Please enter temperature: ";
    std::cin >> temp;

    std::cout << "Enter a unit (F or C): ";
    std::cin >> unit;

    switch(unit){
        case 'F':
            temp = (temp - 32) / 1.8;
            unit = 'C';
            break;
        case 'C':
            temp = (temp * 1.8) + 32;
            unit = 'F';
            break;
        default: 
            std::cout << "No valid unit";
            break;
    }

    std::cout << temp << unit << '\n';
    std::cout << "*********************************************";

    return 0;
}