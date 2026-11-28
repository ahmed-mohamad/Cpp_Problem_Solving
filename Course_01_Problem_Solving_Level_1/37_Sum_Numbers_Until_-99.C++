/* Write a program to read numbers from user and sum them, keep reading until the user enters -99

then print the Sum on screen. */

# include <iostream>

# include <string>

using namespace std;

float ReadNumber(string Message)
{
    float Num;

    cout << Message << endl;
    cin >> Num;

    return Num;
}

float SumNumbers()
{
    int Sum = 0 ,  Num = 0 , Counter = 1;
    
    do
    {
        Num = ReadNumber("Please Enter a Number " + to_string(Counter));

        if(Num == -99)
        {
            break;
        }
        
        Sum += Num;

        Counter++;

    }while (Num != -99);

    return Sum;
}

int main ()
{
    cout << "\nSum = " << SumNumbers() << endl;

    return 0;
}