/* Write a program to ask the user to enter: Pennies , Nickels , Dimes , Quarters , Dollars

Then calculate the total pennies , total dollars and print them on screen.

giving that:

• Penny = 1

• Nickel = 5

• Dime = 10

• Quarter = 25

• Dollar = 100 */

# include <iostream>

using namespace std;

struct stPiggyBankContenet
{
    float Pennies, Nickels, Dimes, Quarters, Dollars;
};

stPiggyBankContenet ReadInfo()
{
    stPiggyBankContenet Info;

    cout << "Please Enter Total Pennies?" << endl;
    cin >> Info.Pennies;   
                           
    cout << "Please Enter Total Nickels?" << endl;
    cin >> Info.Nickels;   
                           
    cout << "Please Enter Total Dimes?" << endl;
    cin >> Info.Dimes;     
                           
    cout << "Please Enter Total Quarters?" << endl;
    cin >> Info.Quarters;  
                           
    cout << "Please Enter Total Dollars?" << endl;
    cin >> Info.Dollars;

    return Info;
}

float TotalPennies(stPiggyBankContenet Info)
{
    float TotalPennies;

    TotalPennies = 1 * Info.Pennies + 5 * Info.Nickels + 10 * Info.Dimes + 25 * Info.Quarters + 100 * Info.Dollars;

    return TotalPennies;
}

float TotalDollars(stPiggyBankContenet Info)
{
    float TotalDollars;

    TotalDollars = TotalPennies(Info) / 100;

    return TotalDollars;
}

void PrintResults(stPiggyBankContenet Result)
{
    cout << "\nTotalPennies = " << TotalPennies(Result) << " Pennies" << endl;

    cout << "\nTotalDollars = " << TotalDollars(Result) << " Dollars" << endl;
}

int main()
{
    PrintResults(ReadInfo());
    
    return 0;
}