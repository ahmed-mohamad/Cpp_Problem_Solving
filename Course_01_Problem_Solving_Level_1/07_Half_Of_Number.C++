/* Write a program to ask the user to enter: Number

Then Print the “Half of the <Number> is <???>”. */

# include <iostream>

using namespace std;

int ReadNumber(string Message)
{
	int Number;

	cout << Message << endl;
	cin >> Number;

	return Number;
}

float HalfNum(int Num)
{
	return (float)Num / 2;
}

void PrintHalfNum(int Num)
{
	cout << "The Half of " << Num << " is " << HalfNum(Num) << endl;
}

int main()
{
	PrintHalfNum(ReadNumber("Please Enter a Number?"));

	return 0;
}