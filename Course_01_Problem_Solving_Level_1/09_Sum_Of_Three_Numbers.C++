/* Write a program to ask the user to enter: Number1, Number2, Number3

Then Print the Sum of entered numbers */

# include <iostream>

using namespace std;

void ReadNumbers(int &Num1 , int &Num2 , int &Num3)
{
	cout << "Please Enter a Number 1?" << endl;
	cin >> Num1;

	cout << "Please Enter a Number 2?" << endl;
	cin >> Num2;

	cout << "Please Enter a Number 3?" << endl;
	cin >> Num3;
}

int Sumof3Numbers(int Num1, int Num2, int Num3)
{
	return Num1 + Num2 + Num3;
}

void PrintSum(int Sum)
{
	cout << "Sum of 3 Numbers = " << Sum << endl;
}

int main()
{
	int Num1, Num2, Num3;

	ReadNumbers(Num1, Num2, Num3);
	PrintSum(Sumof3Numbers(Num1, Num2, Num3));

	return 0;
}