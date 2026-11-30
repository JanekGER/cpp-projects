#include <iostream>
#include <string> //für std::getline()
#include <cctype>

int main(){

    std::string pswd;
    int pswd_length;
    bool contains_ws = false;
    bool contains_upper = false;
    bool contains_lower = false;
    bool contains_num = false;

    std::cout << "Enter a password: ";
    std::getline(std::cin, pswd);
    pswd_length = pswd.length();

    for (int i = 0; i < pswd_length; i++){
        char character = pswd.at(i);
        
        if(character == ' '){
            contains_ws = true;
            std::cout << "Your password may not include white spaces!";
            std::abort();
        }
        if(std::isupper(character)){
            contains_upper = true;
        }
        if(std::islower(character)){
            contains_lower = true;
        }
        if(std::isdigit(character)){
            contains_num = true;
        }
    }
    if (!contains_lower){
        std::cout << "Your password must include a lower case letter!";
        std::abort();
    }
    if (!contains_upper){
        std::cout << "Your password must include a upper case letter!";
        std::abort();
    }
    if (!contains_num){
        std::cout << "Your password must include a number!";
        std::abort();
    }
    if (pswd_length < 8){
        std::cout << "Your password must be at least 8 characters long!";
    }
    
    if (!contains_ws && contains_upper && contains_lower && contains_num && pswd_length >= 8)
    {
        std::cout << "Your password '" << pswd << "' is valid.";
    }

}