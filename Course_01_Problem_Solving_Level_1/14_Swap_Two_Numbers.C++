/* Write a program to ask the user to enter: Number1 , Number2

Then print the two numbers , then Swap the two numbers and print them */

# include <iostream>

using namespace std;

void ReadNumbers(int &Num1, int &Num2)
{
	cout << "Please Enter a Number 1?" << endl;
	cin >> Num1;

	cout << "Please Enter a Number 2?" << endl;
	cin >> Num2;
}

void SwapNumbers(int &Num1, int &Num2)
{
	int Temp;

	Temp = Num1;
	Num1 = Num2;
	Num2 = Temp;
}

void PrintNumbers(int Num1, int Num2)
{
	cout << "\nNumber1 = " << Num1 << endl;
	cout << "\nNumber2 = " << Num2 << endl;
}

int main()
{
	int Num1, Num2;

	ReadNumbers(Num1, Num2);

	cout << "\nBefore Swap" << endl;
	PrintNumbers(Num1, Num2);

	cout << "\nAfter Swap" << endl;
	SwapNumbers(Num1, Num2);
	PrintNumbers(Num1, Num2);


	return 0;
}