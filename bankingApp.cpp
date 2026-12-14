#include <iostream>
// includes function which can set a number of decimal places which allways get printed out on a double
#include <iomanip>

void showBalance(double balance);
double deposit();
double withdraw(double balance);


//MAIN
int main(){

    //set balance to 0
    double balance = 0;
    int choice;
    do
    {
        //Menu for user to navigate
        std::cout << "\n=== BANKING APP ===\n";
        std::cout << "Enter your choice:\n";
        std::cout << "1 - show Balance\n";
        std::cout << "2 - deposit Money\n";
        std::cout << "3 - withdraw Money\n";
        std::cout << "4 - Exit\n";
        std::cin >> choice;

        std::cin.clear();
        fflush(stdin);

        //switch to navigate depending on user input
        switch(choice){
            case 1:
                showBalance(balance);
                break;
            case 2:
                //balance will be updated by the deposit amount
                balance += deposit();
                showBalance(balance);
                break;
            case 3:
                //balance will be updated by the withdraw amountd
                balance -= withdraw(balance );
                showBalance(balance);
                break;
            case 4:
                //main() returns 0 -> programm ends
                std::cout << "Thanks for visiting!";
                return 0;
            default:
                break;
        }
    //menu gets looped, until the user exits
    } while (choice != 4);

    return 0;
}

//SHOW BALANCE
void showBalance(double balance){       //usage of <iomanip> by setting precision to 2
    std::cout << "Your balance is: $" << std::setprecision(2) << std::fixed << balance << '\n';
}

//DEPOSIT
double deposit(){
    double depositAmount = 0;

    //user inputs an amount to deposit
    std::cout << "Enter a balance to deposit: $";
    std::cin >> depositAmount;
    std::cout << "Great your balance is updated!\n";
    //if the amount is below zero the functions returns 0 else it returns the input
    if(depositAmount < 0){
        std::cout << "The balnce to deposit is not vaid.\n";
        return 0;
    }
    return depositAmount;
}

//WITHDRAW
double withdraw(double balance){
    double withdrawAmount = 0;

    //user inputs an amount to withdraw
    std::cout << "Enter a balance to withdraw: $";
    std::cin >> withdrawAmount;
    //if amount is higher then the balance or below 0 the function returns 0 else it returns the withdrawel amount
    if (withdrawAmount > balance || withdrawAmount < 0)
    {
        std::cout << "The balance to withdraw is to high or low, try a lower one.\n";
        return 0;
    }
    else if (withdrawAmount <= balance){
        std::cout << "Great your balance is updated!\n";
        return withdrawAmount;
    }
    return 0;
}