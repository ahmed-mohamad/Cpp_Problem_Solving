/* Write a program to ask the user to enter : Age

If age is between 18 and 45 print “Valid Age” otherwise print “Invalid Age” */

# include <iostream>

using namespace std;

unsigned short ReadAge()
{
	unsigned short Age;

	cout << "Please Enter your Age?" << endl;
	cin >> Age;

	return Age;
}

bool ValidateNumberInRange(int Number, int From, int To)
{
	return (Number >= From && Number <= To);
}

void PrintResult(unsigned short Age)
{
	if(ValidateNumberInRange(Age , 18 , 45))
		cout << Age << " Is a Valid Age" << endl;
	else
		cout << Age << " Is InValid Age" << endl;
}

int main()
{
	PrintResult(ReadAge());

	return 0;
}