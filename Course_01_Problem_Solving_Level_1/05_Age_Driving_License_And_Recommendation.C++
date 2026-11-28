/* Write a program to ask the user to enter his / her: Age , Driver license , Has Recommendation!

Then Print “Hired” if his\her age is grater than 21 and s/he has a driver license, otherwise Print “Rejected”

Or Hire him\her without conditions! */

# include <iostream>

using namespace std;

struct stDriverLicense
{
	int Age;

	bool HasDrivingLicense , HasRecommendation;
};

stDriverLicense ReadInfo()
{
	stDriverLicense Info;

	int TempNum;

	do
	{

		cout << "Do you have any Recommendations? (1 for Yes , 0 for No)" << endl;
		cin >> TempNum;

	} while (TempNum < 0 || TempNum > 1);

	Info.HasRecommendation = TempNum;

	if (Info.HasRecommendation)
		return Info;

	cout << "Please Enter your Age?" << endl;
	cin >> Info.Age;

	do
	{

		cout << "Do you have Driver License? (1 for Yes , 0 for No)" << endl;
		cin >> TempNum;

	} while (TempNum < 0 || TempNum > 1);

	Info.HasDrivingLicense = TempNum;

	return Info;
}

bool CheckHiredorRejected(stDriverLicense Check)
{
	return ((Check.Age > 21 && Check.HasDrivingLicense) || Check.HasRecommendation);
}

void PrintResults(stDriverLicense Result)
{
	if (CheckHiredorRejected(Result))
		cout << "\nyou Hired" << endl;
	else
		cout << "\nyou Rejected" << endl;
}

int main()
{
	PrintResults(ReadInfo());

	return 0;
}