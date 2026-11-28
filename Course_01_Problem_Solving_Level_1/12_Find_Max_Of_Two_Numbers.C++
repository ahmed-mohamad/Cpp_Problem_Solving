/* Write a program to ask the user to enter: Number1 , Number2

Then Print the Max Number */

# include <iostream>

using namespace std;

void ReadNumbers(int& Num1, int& Num2)
{
	cout << "Please Enter a Number 1?" << endl;
	cin >> Num1;

	cout << "Please Enter a Number 2?" << endl;
	cin >> Num2;
}

int MaxOf2Numbers(int Num1, int Num2)
{
	if (Num1 > Num2)
		return Num1;
	else
		return Num2;
}

void PrintMax(int Max)
{
	cout << "The Maximum Number = " << Max << endl;
}

int main()
{
	int Num1, Num2;

	ReadNumbers(Num1, Num2);
	PrintMax(MaxOf2Numbers(Num1, Num2));

	return 0;
}