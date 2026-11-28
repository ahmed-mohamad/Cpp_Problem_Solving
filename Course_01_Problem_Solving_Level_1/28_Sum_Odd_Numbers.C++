// Write a program to Sum odd numbers from 1 to N.

# include <iostream>

using namespace std;

enum enOddOrEven { Odd = 1, Even = 2 };

int ReadNumber()
{
    int Num;

    cout << "Please Enter Number?" << endl;
    cin >> Num;

    return Num;
}

enOddOrEven CheckOddOrEven(int Num)
{
    if (Num % 2 != 0)
        return enOddOrEven::Odd;
    else
        return enOddOrEven::Even;
}

int SumOddNumbersFrom1ToNum_UsingFor(int Num)
{
    int Sum = 0;

    cout << "Sum Odd Numbers using For Statement :\n";

    for (int Counter = 1; Counter <= Num; Counter++)
    {
        if (CheckOddOrEven(Counter) == enOddOrEven::Odd)
        {
            Sum += Counter;
        }
    }

    return Sum;
}

int SumOddNumbersFrom1ToNum_UsingWhile(int Num)
{
    int Sum = 0;
    int Counter = 1;

    cout << "Sum Odd Numbers using While Statement :\n";

    while (Counter <= Num)
    {
        if (CheckOddOrEven(Counter) == enOddOrEven::Odd)
        {
            Sum += Counter;
        }
        Counter++;
    }

    return Sum;
}

int SumOddNumbersFrom1ToNum_UsingDoWhile(int Num)
{
    int Sum = 0;
    int Counter = 1;

    cout << "Sum Odd Numbers using Do While Statement :\n";

    do
    {
        if (CheckOddOrEven(Counter) == enOddOrEven::Odd)
        {
            Sum += Counter;
        }

        Counter++;

    } while (Counter <= Num);

    return Sum;

}

int main()
{
    int Num = ReadNumber();

    cout << SumOddNumbersFrom1ToNum_UsingFor(Num) << endl;

    cout << SumOddNumbersFrom1ToNum_UsingWhile(Num) << endl;
    
    cout << SumOddNumbersFrom1ToNum_UsingDoWhile(Num) << endl;
    
    return 0;
}