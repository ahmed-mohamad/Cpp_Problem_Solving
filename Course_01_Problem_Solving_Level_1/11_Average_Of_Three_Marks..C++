/* Write a program to ask the user to enter: Mark1, Mark2, Mark3

Then Print the Average of entered Marks, and print “PASS” if average>=50, otherwise print “FAIL” */

# include <iostream>

using namespace std;

enum enPassorFail{Fail = 0 , Pass = 1};

void ReadMarks(int& Mark1, int& Mark2, int& Mark3)
{
	cout << "Please Enter your Mark 1?" << endl;
	cin >> Mark1;

	cout << "Please Enter your Mark 2?" << endl;
	cin >> Mark2;

	cout << "Please Enter your Mark 3?" << endl;
	cin >> Mark3;
}

int SumOf3Marks(int Mark1, int Mark2, int Mark3)
{
	return Mark1 + Mark2 + Mark3;
}

float CalculateAverage(int Mark1, int Mark2, int Mark3)
{
	return (float)SumOf3Marks(Mark1, Mark2, Mark3) / 3;
}

enPassorFail CheckAverage(float Average)
{
	if (Average >= 50)
		return enPassorFail::Pass;
	else
		enPassorFail::Fail;
}

void PrintResults(float Average)
{
	cout << "Average of 3 Marks = " << Average << endl;

	if (CheckAverage(Average) == enPassorFail::Pass)
		cout << "\nyou Passed" << endl;
	else
		cout << "\nyou Failed" << endl;

}

int main()
{
	int Mark1, Mark2, Mark3;

	ReadMarks(Mark1, Mark2, Mark3);
	PrintResults(CalculateAverage(Mark1, Mark2, Mark3));

	return 0;
}