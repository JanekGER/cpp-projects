#include <iostream>

int main(){

    int a;

    std::cout << "Enter your number: ";
    std::cin >> a;

    a % 2 == 0 ? std::cout << "Your number is even" : std::cout << "Your number is odd";
}