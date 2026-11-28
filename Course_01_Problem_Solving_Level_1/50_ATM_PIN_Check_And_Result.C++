/* Write a program to read the ATM PIN code from the user, then check if PIN Code = 1234, then show the balance to user,

otherwise print “Wong PIN” and ask the user to enter the PIN again.

Only allow user to enter the PIN 3 times, if fails, print “Card is locked!”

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
    const int MaxTries = 3;
    int EnteredPin;
    int Tries = 0;

    while (Tries <= MaxTries)
    {
        EnteredPin = ReadAtmPinCode();

        if (EnteredPin == CorrectPin)
        {
            system("color 2F");
            cout << "Your balance is " << Balance << " EGP" << endl;
            return;
        }
        else
        {
            if (Tries < MaxTries)
                cout << "Wrong PIN, please try again. (" << MaxTries - Tries << " attempts left)\n";
            system("color 4F");
            Tries++;
        }
    }
    
    cout << "Too many incorrect attempts. Your card has been Locked.\n";
}

int main()
{
    CheckPinCode();

    return 0;
}