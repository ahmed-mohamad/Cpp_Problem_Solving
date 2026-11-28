// Write a program to print numbers from 1 to N.

# include <iostream>

using namespace std;

int ReadNumber()
{
    int Num;

    cout << "Please Enter Number?" << endl;
    cin >> Num;

    return Num;
}

void PrintFrom1ToNum_UsingFor(int Num)
{
    cout << "Range Printed using For Statement :\n";

    for(int Counter = 1; Counter <= Num ; Counter++)
    {
        cout << Counter << endl;
    }
}

void PrintFrom1ToNum_UsingWhile(int Num)
{
    cout << "Range Printed using While Statement :\n";

    int Counter = 1;

    while(Counter <= Num)
    {
        cout << Counter << endl;
        Counter++;
    }
}

void PrintFrom1ToNum_UsingDoWhile(int Num)
{
    cout << "Range Printed using Do While Statement :\n";

    int Counter = 1;

    do
    {
        cout << Counter << endl;

        Counter++;
    }while(Counter <= Num);
}

int main()
{
    int Num = ReadNumber();

    PrintFrom1ToNum_UsingFor(Num);
    
    PrintFrom1ToNum_UsingWhile(Num);

    PrintFrom1ToNum_UsingDoWhile(Num);

    return 0;
}