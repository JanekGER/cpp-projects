#include <iostream>
#include <iomanip>

void showBalance(double balance);
double deposit();
double withdraw(double balance);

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

        switch(choice){
            case 1:
                showBalance(balance);
                break;
            case 2:
                balance += deposit();
                showBalance(balance);
                break;
            case 3:
                balance -= withdraw(balance );
                showBalance(balance);
                break;
            case 4:
                std::cout << "Thanks for visiting!";
                return 0;
            default:
                break;
        }
    } while (choice != 4);

    return 0;
}

void showBalance(double balance){
    std::cout << "Your balance is: $" << std::setprecision(2) << std::fixed << balance << '\n';
}
double deposit(){
    double depositAmount = 0;

    std::cout << "Enter a balance to deposit: $";
    std::cin >> depositAmount;
    std::cout << "Great your balance is updated!\n";
    if(depositAmount < 0){
        std::cout << "The balnce to deposit is not vaid.\n";
        return 0;
    }
    return depositAmount;
}
double withdraw(double balance){
    double withdrawAmount = 0;

    std::cout << "Enter a balance to withdraw: $";
    std::cin >> withdrawAmount;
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