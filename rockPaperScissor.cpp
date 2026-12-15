#include <iostream>
#include <ctime>

char getPlayerChoice();
char getComputerChoice();
void showChoice(char choice);
void chooseWinner(char player, char computer);

int main(){

    srand(time(NULL));

    char player;
    char computer;

    player = getPlayerChoice();
    computer = getComputerChoice();

    std::cout << "Your choice: ";
    showChoice(player);
    
    std::cout << "Computers choice: ";
    showChoice(computer);

    chooseWinner(player, computer);

    return 0;
}

char getPlayerChoice(){
    char player;
    std::cout << "*************************\n";
    std::cout << "Rock-Paper-Scissors Game!\n";

    do{
    std::cout << "Choose one of the following\n";
    std::cout << "*************************\n";
    std::cout << "'r' for rock\n";
    std::cout << "'p' for paper\n";
    std::cout << "'s' for scissors\n";
    std::cin >> player;
    }while (player != 'r' && player != 'p' && player != 's');

    return player;
}
char getComputerChoice(){
    int computerNum;
    computerNum = (rand() % 3);
    
    switch (computerNum)
    {
    case 1:
        return 'r';
    case 2:
        return 'p';
    case 3:
        return 's';
    }
    return 0;
}
void showChoice(char choice){
    switch (choice)
    {
    case 'r':
        std::cout << "Rock\n";
        break;
    case 's': 
        std::cout << "Scissors\n";
        break;
    case 'p':
        std::cout << "Paper\n";
        break;
    }
}
void chooseWinner(char player, char computer){
    if (player == computer){
        std::cout << "It is a tie!\n";
    }
    else if (player == 'r' && computer == 's' || player == 's' && computer == 'p' || player == 'p' && computer == 'r'){
        std::cout << "The palyer won!\n";
    }
    else{
        std::cout << "The computer won!\n";
    }
}
//everything for gh streak lol
