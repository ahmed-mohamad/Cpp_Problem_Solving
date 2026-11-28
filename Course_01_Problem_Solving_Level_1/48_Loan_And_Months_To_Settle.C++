/* Write a program to read a LoanAmount and ask you how many months you need to settle the loan

then calculate the monthly installment amount. */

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

float CalculateMonthlyInstallmentAmount(float LoanAmount, float HowManyMonthsYouNeed)
{
    return LoanAmount / HowManyMonthsYouNeed;
}

void PrintMonthlyInstallmentAmount(float MonthlyInstallmentAmount)
{
    cout << "Monthly Installment Amount = " << MonthlyInstallmentAmount << endl;
}

int main()
{
    float LoanAmount = ReadPositiveNumber("Please Enter a Loan Amount:");
    float HowManyMonthsYouNeed = ReadPositiveNumber("How Many Months?");

    PrintMonthlyInstallmentAmount(CalculateMonthlyInstallmentAmount(LoanAmount, HowManyMonthsYouNeed));

    return 0;
}