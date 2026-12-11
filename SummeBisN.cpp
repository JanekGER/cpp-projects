#include <iostream>
#include <string>

int main(){

    int number;
    int sum = 0;
    std::string output;

    std::cout<< "********** SUMME BIS N **********\n";
    std::cout<< "Bis zu welcher Zahl moechtest du alle Zahlen addieren?: ";
    std::cin >> number;
    
    // die Summe ist die aktuelle summe plus die nächste Zahl i 
    for (int i = 1; i <= number; i++){
        sum = sum + i;
        output = output + std::to_string(i) + " + ";
    }

    //vom output (zb: " 1 + 2 + 3 + 4 + 5 + " werden die letzen beiden Zeichen entfernt und durch ein "= " ersetzt)
    output = output.erase(output.length() - 2, output.length());
    output.append("= ");

    //der String der addition und die Summe wird ausgegeben
    std::cout << output;
    std::cout << sum;

    return 0;
}