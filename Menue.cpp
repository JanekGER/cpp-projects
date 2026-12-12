#include <iostream>

//DICE
void dice()
{
    char reroll;
    srand(time(NULL));
    std::cout << "=== DICE ===\n";

    do
    {
        std::cout << "Random dice number: " << (rand() % 6) + 1 << '\n';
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
        std::cout << "Enter the first number: ";
        std::cin >> num1;
        std::cout << "Enter the second nubmer: ";
        std::cin >> num2;
        std::cout << "Enter an operator (+ - * /): ";
        std::cin >> op;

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

        std::cout << num1 << " " << op << " " << num2 << " = " << result << '\n';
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

    int menuChoice;

    do
    {
        std::cout << "=== MENU === \n";
        std::cout << "1 - dice \n" << "2 - calculator\n" << "3 - exit\n" << "choose a number to navigate: ";
        std::cin >> menuChoice;
        
        switch(menuChoice){
            case 1:
                dice();
                break;
            case 2:
                calculator();
                break;
            case 3:
                abort();
            default:
                std::cout << "\nCHOOSE A VALID INPUT TO NAVIGATE!\n";
        }
    } while (true);
}