/* Write a program to read a number and check if it is a prime number or not.

Note: Prime number can only divide on one and on itself. */

# include <iostream>

# include <cmath>

using namespace std;

enum enPrimeNotPrime { Prime = 1 , NotPrime = 2 };

float ReadPositiveNumber(string Message)
{
    int Num;
    do
    {
        cout << Message << endl;
        cin >> Num;

    }while(Num <= 0);

    return Num;
}

enPrimeNotPrime IsPrimeNumber(int Number)
{
    int M = round(Number / 2);

    for(int Counter = 2 ; Counter <= M ; Counter++)
    {
        if(Number % Counter == 0)
            return enPrimeNotPrime::NotPrime;
    }

    return enPrimeNotPrime::Prime;
}

void PrintNameType(int Number)
{
    if (IsPrimeNumber(Number) == enPrimeNotPrime::Prime)
        cout << "The Number is Prime" << endl;
    else
        cout << "The Number is Not Prime" << endl;
}

int main()
{
    PrintNameType(ReadPositiveNumber("Please Enter a Positive Number?"));

    return 0;
}