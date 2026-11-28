/* Write a program to ask the user to enter: Number , M

Then Print the Number^M */

# include <iostream>

# include <cmath>

using namespace std;

int ReadNumber()
{
    int Number;

    cout << "Please Enter a Number?" << endl;
    cin >> Number;

    return Number;
}

int ReadPower()
{
    int Power;

    cout << "Please Enter a Power of Number?" << endl;
    cin >> Power;

    return Power;
}

int PowerOfM(int M , int Number)
{
    if (M == 0)
    {
        return 1;
    }

    int T = 1;
    
    for (int Counter = 1;Counter <= M;Counter++)
    {
        cout << endl << Number << "^" << Counter << " = " << (T *= Number) << endl;
    }

    return T;
}

int main()
{
    PowerOfM(ReadPower() , ReadNumber());

    return 0;
}