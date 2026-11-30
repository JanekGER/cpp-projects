#include <iostream>
#include <string>

int main(){

    int numberToGuess;
    int guess = -1;
    int points = 0;
    bool keepplaying = false;

    srand(time(NULL)); //setting seed for random

    do{
        std::cout << "**********Number Guessing game **********" << '\n';
        std::cout << "points: " << points << '\n';
        numberToGuess = (rand() % 100) + 1; //generating random number fro 1 too 100

        do{
            std::cout << "Guess a number from 1 to 100: ";
            std::cin >> guess;
            
            if (guess < 1 || guess > 100){
                std::cout << "Your guess is not within the range from 1 too 100! Or is not a number!" << '\n';   
            }
            else if (guess < numberToGuess){
                std::cout << "Your guess is to low!" << '\n';
                std::cout << "-1 point" << '\n';
                points--;
            }
            else if (guess > numberToGuess){
                std::cout << "Your guess is to high!" << '\n';
                std::cout << "-1 point" << '\n';
                points--;
            }
            else if(guess == numberToGuess){
                std::cout << "Your guess is correct!" << '\n';
                std::cout << "+ 10 points!" << '\n';
                points += 10;
                break;
            }
            guess = -1;
        }while(guess != numberToGuess);

        std::cout << "points: " << points << '\n';
        do
        {
            std::cout << "Do you want to continue playing? (y or n): ";
            char answer;
            std::cin >> answer;

            if(answer == 'y' || answer == 'Y'){
                keepplaying = true;
                break;
            }
            else if(answer == 'n' || answer == 'N'){
                std::abort();
            }
            else{
                std::cout << "Input is not valid, please enter y for yess or n for no!: ";
            }
        } while(!keepplaying);

        if(points < 0){
            points = 0;
        }
    } 
    while(keepplaying);
    
}