//banking program
//we will be able to deposit, withdraw, and check balance
//test
#include <iostream>
#include <iomanip>

double deposit();
double withdraw(double saving);
void balance(double saving);

using namespace std;

int main()
{

    int option;
    double saving= 0;
    char yesno;

    do
    {
    

        cout<< '\n' << setw(20) << setfill('*') << "*\n"
            << "Enter your choice: \n"
            << setw(20) << setfill('*') << "*\n"
            << "1. Deposit\n"
            << "2. Withdraw\n"
            << "3. Check balance\n"
            << "4. Exit\n";

        cout<< "Option: ";
        cin>> option;

        switch(option)
        {

            case 1:

                    saving= saving + deposit();
                    break;

            case 2:

                    saving= saving + withdraw(saving);
                    break;

            case 3:

                    balance(saving);
                    break;

            case 4: 

                    cout<< '\n';
                    break;

            default:

                    cout<< "Invalid value";

        }

        

        

    } while(option != 4);

    

}

double deposit()
{

    double add, totaladded= 0;
    char yesno;

    do
    {

        cout<< "\nAmount to be deposited: RM";
        cin>> add;

        totaladded= totaladded + add;

        cout<< "\nDo you want to deposit again?";
        cout<< "\nYes(Y) or No(N):";
        cin>> yesno;

    
    } while (yesno != 'n' && yesno != 'N');

    return totaladded;

}

double withdraw(double saving)
{

    double subtract, totalsubtracted= 0;
    char yesno;

    do
    {
        
        cout<< "\nAmount to be withdrawn: RM";
        cin>> subtract;

        if(subtract <= saving)
        {

            totalsubtracted= totalsubtracted - subtract;

            cout<< "\nDo you wnat to withdraw again?";
            cout<< "\nYes(Y) or No(n): ";
            cin>> yesno;

        }

        else
        {

            cout<< "\n\ninsufficient balance to withdraw\n";
            cout<< "Exit to main menu?\n";
            cout<< "Yes(Y) or No(n): ";
            cin>> yesno;

            if(yesno == 'y'  || yesno == 'Y')
            {

                yesno= 'n';

            }

            else if(yesno == 'n'  || yesno == 'N')
            {

                yesno = 'y';
            }

        }

        
    
    } while(yesno != 'n' && yesno != 'N');

    return totalsubtracted;

}

void balance(double saving)
{

    cout.setf(ios :: fixed);
    cout.precision(2);

    cout<< "\nCurrent balance: RM" << saving;
    cout<< '\n';
}
