// banking program for practice
//we will be able to deposit money, withdraw money  and show a balance

#include <iostream>

using namespace std;

double deposit(double money);
double withdraw(double total);
void balance(double total);

int main()
{   

    double money, total= 0;
    int option;
    char yesno;

    do
    {

        cout<< "\nwhat would you like to do: \n\n";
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

                    total= total + withdraw(total);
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

    cout<< "\nyour total saving is RM" << total;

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

double withdraw(double total)
{

    double subtractamount, totalsubtracted= 0;
    char yesno;

    do
    {

        cout<< "Amount to withdraw: RM";
        cin>> subtractamount;

        if(subtractamount > total)
        {

            cout<< "\nInsufficient balance to withdraw\n";

            cout<< "\nDo you want to withdraw money again?\n";
            cout<< "Yes(Y) or No(N): ";
            cin>> yesno;

        }

        else if(subtractamount <= total)
        {

            totalsubtracted= totalsubtracted - subtractamount;
            total= total - subtractamount;

            cout<< "\nDo you want to withdraw money again?\n";
            cout<< "Yes(Y) or No(N): ";
            cin>> yesno;
            
        }
    


    } while (yesno != 'n' && yesno != 'N');

    return totalsubtracted;

}

void balance(double total)
{

    cout<< "\nYour current balance: RM" << total << '\n';


}
