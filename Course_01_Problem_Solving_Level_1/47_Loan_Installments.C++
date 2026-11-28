// Write a program to read a LoanAmount and Monthly Payment and calculate how many months you need to Settle the loan.

# include <iostream>

using namespace std;

float ReadPositiveNumber(string Message)
{
    float Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;

    } while (Number <= 0);

    return Number;
}

float CalculateHowManyMonths(float LoanAmount, float MonthlyInstallment)
{
    return LoanAmount / MonthlyInstallment;
}

void PrintTotalMonths(float TotalMonths)
{
    cout << "You Need " << TotalMonths << " Months to Pay it" << endl;
}

int main()
{
    float LoanAmount = ReadPositiveNumber("Please Enter LoanAmount?");
    float MonthlyInstallment = ReadPositiveNumber("Please Enter MonthlyInstallment?");

    PrintTotalMonths(CalculateHowManyMonths(LoanAmount, MonthlyInstallment));

    return 0;
}