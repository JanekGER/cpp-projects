#include <iostream>
#include <cmath>

int main() {

    double a;
    double b;
    double c;

    std::cout << "how long is side a in cm?: ";
    std::cin >> a;

    std::cout << "how long is side b in cm?: ";
    std::cin >> b;

    c = sqrt(pow(a, 2) + pow(b, 2));

    std::cout << "side c is " << c << "cm long.";
    
    return 0;
}