#include <iostream>

int main(){

    int a;

    std::cout << "Enter your number: ";
    std::cin >> a;

    if((a % 2) == 1){
        std::cout << "You'r number is odd!";
    }
    else{
        std::cout << "You'r number is even!";
    }
}