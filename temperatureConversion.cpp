#include <iostream>

int main(){

    double temp;
    char unit;

    std::cout << "************ Temperaute conversion ************";

    std::cout << "Enter a unit (F or C): ";
    std::cin >> unit;

    if(unit == 'F' || unit == 'f'){
        std::cout << "Enter a temperautre in Celsius: ";
        std::cin >> temp;

        temp = (temp * 1.8) + 32;
        std::cout << "Temperature: " << temp << " F" << '\n';
    } 
    else if(unit == 'C' || unit == 'c'){
        std::cout << "Enter a temperature in Fahrenheit: ";
        std::cin >> temp;

        temp = (temp - 32) / 1.8;
        std::cout << "Temperature: " << temp << " C" << '\n';
    }
    else{
        std::cout << "please enter only C or F";
    }

    std::cout << "*********************************************";

    return 0;
}