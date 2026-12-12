#include <iostream>
#include <string>

int main(){

    std::string word;
    int wordIndex;
    int counterVocals = 0;

    std::cout << "********** WIE VIELE VOKALE HAT DAS WORT? **********\n";

    std::cout << "Gib ein Wort ein: ";
    std::cin >> word;

    wordIndex = word.length();

    for (int i = 0; i <= word.length() - 1; i++){
        switch ((toupper(word.at(i))))
        {
        case 'A':
            counterVocals++;
            break;
        case 'E':
            counterVocals++;
            break;
        case 'I':
            counterVocals++;
            break;
        case 'O':
            counterVocals++;
            break;
        case 'U':
            counterVocals++;
            break;
        default:
            break;
        }
        std::cout << counterVocals << '\n';
    }
    std::cout << "Dein Wort hat " << counterVocals << " Vokale.";

    return 0;
}