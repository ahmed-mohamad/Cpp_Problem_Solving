/* Write a program to ask the user to enter: Mark

Then Print the “PASS” if mark >=50, otherwise print “Fail” */

# include <iostream>

using namespace std;

enum enPassorFail{Fail = 0 , Pass = 1};

int ReadMark()
{
	int Mark;

	cout << "Please Enter your Mark?" << endl;
	cin >> Mark;

	return Mark;
}

enPassorFail CheckMark(int Mark)
{
	if (Mark >= 50)
		return enPassorFail::Pass;
	else
		return enPassorFail::Fail;
}

void PrintResult(int Result)
{
	if (CheckMark(Result) == enPassorFail::Pass)
		cout << "\nyou Passed" << endl;
	else
		cout << "\nyou Failed" << endl;
}

int main()
{
	PrintResult(ReadMark());

	return 0;
}