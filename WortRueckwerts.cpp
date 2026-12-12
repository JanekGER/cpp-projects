#include <iostream>
#include <string>

int main(){

    std::string word;
    std::string newWord = "";

    std::cout << "********** WORT UMDREHEN **********\n";

    std::cout << "Gib ein Wort ein, welches umgedreht werden soll: ";
    std::cin >> word;

    for (int i = word.length() -1; i >= 0; i--){
        char charackter = word.at(i);
        newWord += charackter;
    }
    std::cout << newWord;

    return 0;
}