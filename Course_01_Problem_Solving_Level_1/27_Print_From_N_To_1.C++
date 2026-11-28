// Write a program to print numbers from N to 1.

# include <iostream>

using namespace std;

int ReadNumber()
{
    int Num;

    cout << "Please Enter Number?" << endl;
    cin >> Num;

    return Num;
}

void PrintFromNumTo1_UsingFor(int Num)
{
    for (int Counter = Num; Counter >= 1;Counter--)
    {
        cout << Counter << endl;
    }
}

void PrintFromNumTo1_UsingWhile(int Num)
{
    cout << "Range Printed using While Statement :\n";

    int Counter = Num;

    while (Counter >= 1)
    {
        cout << Counter << endl;
        Counter--;
    }
}

void PrintFromNumTo1_UsingDoWhile(int Num)
{
    cout << "Range Printed using Do While Statement :\n";

    int Counter = Num;

    do
    {
        cout << Counter << endl;
        Counter--;
    } while (Counter >= 1);
}

int main()
{
    int Num = ReadNumber();

    PrintFromNumTo1_UsingFor(Num);

    PrintFromNumTo1_UsingWhile(Num);

    PrintFromNumTo1_UsingDoWhile(Num);

    return 0;
}