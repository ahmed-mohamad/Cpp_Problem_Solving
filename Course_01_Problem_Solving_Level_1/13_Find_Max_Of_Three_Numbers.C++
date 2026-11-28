/* Write a program to ask the user to enter 3 numbers: A , B , C

Then Print Max number */

# include <iostream>

using namespace std;

void ReadNumbers(int& A , int& B , int &C)
{
	cout << "Please Enter a Number A?" << endl;
	cin >> A;

	cout << "Please Enter a Number B?" << endl;
	cin >> B;

	cout << "Please Enter a Number C?" << endl;
	cin >> C;
}

int MaxOf3Numbers(int A, int B, int C)
{
	if (A > B)
	{
		if (A > C)
			return A;
		else
			return C;
	}
	else 
	{
		if (B > C)
			return B;
		else
			return C;
	}
}

void PrintMax(int Max)
{
	cout << "The Maximum Number = " << Max << endl;
}

int main()
{
	int A , B , C;

	ReadNumbers(A, B, C);
	PrintMax(MaxOf3Numbers(A, B, C));

	return 0;
}