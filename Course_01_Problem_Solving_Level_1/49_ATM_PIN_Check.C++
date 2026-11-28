/* Write a program to read the ATM PIN code from the user, then check if PIN Code = 1234, then show the balance to user,

otherwise print “Wong PIN” and ask the user to enter the PIN again.

Assume User Balance is 7500. */

#include <iostream>

using namespace std;

int ReadAtmPinCode()
{
    int AtmPinCode;

    cout << "Please Enter ATM PIN Code?" << endl;
    cin >> AtmPinCode;

    return AtmPinCode;
}

void CheckPinCode()
{
    const int CorrectPin = 1234;
    const int Balance = 7500;
    int EnteredPin;

    while (true)
    {
        EnteredPin = ReadAtmPinCode();

        if (EnteredPin == CorrectPin)
        {
            system("color 2F");
            cout << "Your balance is " << Balance << " EGP" << endl;
            break;
        }
        else
        {
            system("color 4F");
            cout << "Wrong PIN, please try again.\n";
        }
    }
}

int main()
{
    CheckPinCode();

    return 0;
}
