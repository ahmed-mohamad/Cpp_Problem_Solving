/* Write a program to ask the user to enter: Number

Then Print the Number^2 , Number^3 , Number^4 */

# include <iostream>

# include <cmath>

using namespace std;

int ReadNumber()
{
    int Num;

    cout << "Please Enter a Number?" << endl;
    cin >> Num;

    return Num;
}

void Power2_3_4(int Num)
{
    int A , B , C;

    A = Num * Num;

    B = Num * Num * Num;

    C = Num * Num * Num * Num;

    cout << "The Power of " << Num << "^2" << " is " << A << endl;

    cout << "The Power of " << Num << "^3" << " is " << B << endl;

    cout << "The Power of " << Num << "^4" << " is " << C << endl;
}

int main()
{
    Power2_3_4(ReadNumber());

    return 0;
}