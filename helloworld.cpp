// banking program for practice
//we will be able to deposit money, withdraw money  and show a balance

#include <iostream>

using namespace std;

double deposit(double money);
double withdraw(double money);
void balance(double total);

int main()
{   

    double money, total= 0;
    int option;
    char yesno;

    do
    {

        cout<< "what would you like to do: \n\n";
        cout<< "1. Deposit money\n";
        cout<< "2. Withdraw money\n";
        cout<< "3. Check balance";

        cout<< "\nOption: ";   
        cin>> option;
        cout<< "\n\n";

        switch(option)
        {

            case 1:

                    total= total + deposit(money);
                    break;

            case 2: 

                    total= total + withdraw(money);
                    break;

            case 3: 

                    balance(total);
                    break;

            default:

                    cout<< "Invalid value";
                    break;

        }

        cout<< "\nDo you want to perform another transaction?\n";
        cout<< "Yes(Y) or No(N): ";
        cin>> yesno;

    } while(yesno != 'N' &&  yesno != 'n');

    cout<< "your total saving is RM" << total;

    return 0;
}

double deposit(double money)
{

    
    double addMoney, totaladded= 0;
    char yesno;

    cout<< "Amount to deposit: RM";
    cin>> addMoney;

    totaladded= totaladded + addMoney;

    cout<< "\nDo you want to deposit money again?\n";
    cout<< "Yes(Y) or No(N): ";
    cin>> yesno;

    if(yesno == 'y' || yesno == 'Y')
    {

        while(yesno != 'n' && yesno != 'N')
        {

            cout<< "\nAmount to deposit: RM";
            cin>> addMoney;

            totaladded= totaladded + addMoney;

            cout<< "\nDo you want to deposit money again?\n";
            cout<< "Yes(Y) or No(N): ";

            cin>> yesno;

        }
    }

     return money= money + totaladded;
}

double withdraw(double money)
{

    double subtractamount, totalsubtracted= 0;
    char yesno;

    cout<< "Amount to withdraw: RM";
    cin>> subtractamount;

    totalsubtracted= totalsubtracted - subtractamount;

    cout<< "\nDo you want to withdraw money again?\n";
    cout<< "Yes(Y) or No(N): ";
    cin>> yesno;

    if(yesno == 'y' || yesno == 'Y')
    {

        while(yesno != 'n' && yesno != 'N')
        {

            cout<< "\nAmount to withdraw: RM";
            cin>> subtractamount;

            totalsubtracted= totalsubtracted - subtractamount;

            cout<< "\nDo you want to withdraw money again?\n";
            cout<< "Yes(Y) or No(N): ";

            cin>> yesno;

        }

    }
    
    return money= money + totalsubtracted;

}

void balance(double total)
{

    cout<< "\nYour current balance: RM" << total << '\n';


}