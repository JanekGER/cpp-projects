#include <iostream>
#include <string>

int main(){

    std::string word;
    std::string newWord = "";

    std::cout << "********** WORT UMDREHEN **********\n";

    //abfragen welches Wort umgedreht werden soll
    std::cout << "Gib ein Wort ein, welches umgedreht werden soll: ";
    std::cin >> word;

    // word umdrehen, der charackter welcher al letztes ist wird and das neue word vorne angehangen usw
    for (int i = word.length() -1; i >= 0; i--){
        char charackter = word.at(i);
        newWord += charackter;
    }
    //neues Wort ausgeben
    std::cout << newWord;

    return 0;
}