/* Write a program to ask the user to enter a number

then Print “ODD” if its odd, Or “Even” if its even. */

# include <iostream>

using namespace std;

enum enNumberType{Odd = 1 , Even = 2};

int ReadNumber(string Message)
{
	int Number;

	cout << Message << endl;
	cin >> Number;

	return Number;
}

enNumberType CheckNumberType()
{
	int Number = ReadNumber("Please Enter a Number?");

	if (Number % 2 == 0)
		return enNumberType::Even;
	else
		return enNumberType::Odd;
}

void PrintNumberType(enNumberType NumberType)
{
	if (NumberType == enNumberType::Even)
		cout << "\nNumber is Even." << endl;
	else
		cout << "Number is Odd." << endl;
}

int main()
{
	PrintNumberType(CheckNumberType());

	return 0;
}