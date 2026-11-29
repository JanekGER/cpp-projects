#include <iostream>

int main(){

    double temp;
    char unit;

    std::cout << "********** Temperature converter **********" << '\n';
    
    std::cout << "Enter the temperature: ";
    std::cin >> temp;

    std::cout << "Enter a unit (F or C): ";
    std::cin >> unit;

    if (unit == 'F'){
        temp = (temp - 32) / 1.8;
        std::cout << "Temperature: " << temp << "C";
    }
    else if (unit == 'C'){
        temp = temp * 1.8 + 32;
        std::cout << "Temperature: " << temp << "F";
    }
    else {
        std::cout << "Enter a valid unit (F or C)";
    }

    std::cout << "*******************************************" << '\n';

    return 0;
}