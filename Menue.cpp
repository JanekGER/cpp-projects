#include <iostream>

//DICE
void dice()
{
    char reroll;
    //set random seed
    srand(time(NULL));
    std::cout << "=== DICE ===\n";

    do
    {
        //create and output random number from 1 to 6
        std::cout << "Random dice number: " << (rand() % 6) + 1 << '\n';
        //asking user wether to reroll the dice or exit to menu
        std::cout << "to reroll the dice type 'C' to exit to the menu type 'E': ";
        std::cin >> reroll;
        if (toupper(reroll) == 'E'){
            break;
        }
        else if(reroll == 'C'){

        }
    } while (true);
}

//CALCULATOR
void calculator(){
    double num1;
    double num2;
    char op;
    double result;
    char choice;

    std::cout << "=== CALCULATOR ===\n";

    do
    {
        //user puts in number 1, number 2 and the operator to calculate with
        std::cout << "Enter the first number: ";
        std::cin >> num1;
        std::cout << "Enter the second nubmer: ";
        std::cin >> num2;
        std::cout << "Enter an operator (+ - * /): ";
        std::cin >> op;

        //depending which operator is put in a result is calculated
        switch (op)
        {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            result = num1 / num2;
            break;
        }

        //result is printed out
        std::cout << num1 << " " << op << " " << num2 << " = " << result << '\n';
        //asking wether to continue within the calculator or exit to the menu
        std::cout << "To continue calculating type 'C' to exit to the menu type 'E': ";
        std::cin >> choice;
        if(toupper(choice) == 'E'){
            break;
        }
        else if (toupper(choice) == 'C'){

        }
    } while (true);
    
}

//MAIN
int main(){

    char menuChoice;

    do
    {
        std::cout << "=== MENU === \n";
        //asking where to navigate (dice, calculator or abort the programm)
        std::cout << "A - dice \n" << "B - calculator\n" << "C - exit\n" << "choose a number to navigate: ";
        std::cin >> menuChoice;

        //depending which charackter is chosen the menu will navigate to the chosen option
        switch(toupper(menuChoice)){
            case 'A':
                dice();
                break;
            case 'B':
                calculator();
                break;
            case 'C':
                return 0;
            default:
                //if the menuChoice is not valid it will repeat to ask for a new input
                std::cout << "\nCHOOSE A VALID INPUT TO NAVIGATE!\n";
        }
    } while (true);
}