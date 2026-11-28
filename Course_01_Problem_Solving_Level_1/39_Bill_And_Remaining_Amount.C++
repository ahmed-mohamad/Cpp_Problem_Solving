// Write a program to read a TotalBill and CashPaid and calculate the remainder to be paid back.

# include <iostream>

using namespace std;

struct stPayRemainder
{
    float TotalBill , CashPaid;
};

stPayRemainder ReadCash()
{
    stPayRemainder  Info;

    cout << "Please Enter Total Bill?" << endl;
    cin >> Info.TotalBill;

    cout << "Please Enter Total CashPaid?" << endl;
    cin >> Info.CashPaid;

    return Info;
}

float CalculateRemainder(stPayRemainder Info)
{
    return Info.CashPaid - Info.TotalBill;
}

void PrintRemainder(float Remainder)
{
    cout << "Remainder = " << Remainder << endl;
}

int main ()
{
    PrintRemainder(CalculateRemainder(ReadCash()));

    return 0;
}