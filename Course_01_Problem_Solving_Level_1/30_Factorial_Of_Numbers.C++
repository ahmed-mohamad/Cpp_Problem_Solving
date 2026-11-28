/* Write a program to calculate factorial of N!

Example: factorial of 6  6 x 5 x 4 x 3 x 2 x 1 = 720

Note: User should only enter positive number, other wise reject it and ask to enter again */

# include <iostream>

using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number;

	do
	{
		cout << Message << endl;
		cin >> Number;

	} while (Number < 0);

	return Number;
}

int CalculateFactorial(int Number)
{
	int Factorial = 1;

	for (int Counter = 1;Counter <= Number;Counter++)
	{
		Factorial *= Counter;
	}

	return Factorial;
}

int main()
{
	int N = ReadPositiveNumber("Please Enter Positive Number?");

	cout  << N << "! = " << CalculateFactorial(N) << endl;;

	return 0;
}