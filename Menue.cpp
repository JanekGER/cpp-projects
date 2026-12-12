#include <iostream>
#include <string>

void dice();
void calculator();
void tree();

//MAIN
int main(){

    int menuChoice;
    //set random seed
    srand(time(NULL));

    do
    {
        std::cout << "=== MENU === \n";
        //asking where to navigate (dice, calculator or abort the programm)
        std::cout << "1 - dice \n" << "2 - calculator\n" << "3 - draw a tree\n" << "4 - exit\n" << "choose a number to navigate: ";
        std::cin >> menuChoice;

        //depending which charackter is chosen the menu will navigate to the chosen option
        switch(menuChoice){
            case 1:
                dice();
                break;
            case 2:
                calculator();
                break;
            case 3:
                tree();
            case 4:
                return 0;
            default:
                //if the menuChoice is not valid it will repeat to ask for a new input
                std::cout << "\nCHOOSE A VALID INPUT TO NAVIGATE!\n";
        }
    } while (true);
}

//DICE
void dice()
{
    char reroll;
    std::cout << "=== DICE ===\n";

    do
    {
        //create and output random number from 1 to 6
        std::cout << "Random dice number: " << (rand() % 6) + 1 << '\n';
        //asking user wether to reroll the dice or exit to menu
        std::cout << "to reroll the dice type anything to exit to the menu type 'E': ";
        std::cin >> reroll;
        if (toupper(reroll) == 'E'){
            break;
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
            if (num2 == 0){
                std::cout << "You can't devide with 0";
                break;
            }
            else{
                result = num1 / num2;
                break;
            }
        default:
            std::cout << "Enter a valid operator!";
            break;
        }
        

        //result is printed out
        std::cout << num1 << " " << op << " " << num2 << " = " << result << '\n';
        //asking wether to continue within the calculator or exit to the menu
        std::cout << "To continue calculating type anything to exit to the menu type 'E': ";
        std::cin >> choice;
        if(toupper(choice) == 'E'){
            break;
        }
    } while (true);
}

//DRAWING A TREE
void tree(){

    int rows;
    int row;
    char choice;

    std::cout << "=== DRAW A TREE ===\n";
    do
    {
        row = 1;
        std::cout << "How many rows tall do you want the tree?: ";
        std::cin >> rows;

        //für jede Zeile vom Baum ein durchlauf
        for (int i = 1; i <= rows; i++){
            //für jede Zeile wird eine Menge von Zeilen +1 - die aktuelle Zeile an Leerzeichen ausgegeben
            for (int j = 1; j <=  rows + 1 - row; j++){
                std::cout << " ";
            }
            //um beide seiten zu zeichnen wird eine Menge von der aktuellen Zeile + die aktuelle Zeile - 1 an Sternen ausgeben
            for (int k = 1; k <= row + (row - 1); k++){
                std::cout << "*";
            }
            std::cout << '\n';
            row++;
        }

        std::cout << "To draw another tree type anything to exit to the main menu type 'E': ";
        std::cin >> choice;
        if (toupper(choice) == 'E'){
            break;
        }
    } while (true);
}

/*
current issues: 
    - programm crashes whenever a not expected value is used as input, like another data type
*/