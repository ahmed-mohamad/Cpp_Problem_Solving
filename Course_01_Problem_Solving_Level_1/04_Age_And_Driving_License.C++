/* Write a program to ask the user to enter his/her: Age , Driver license

Then Print “Hired” if his\her age is grater than 21 and s/he has a driver license, otherwise Print “Rejected” */

# include <iostream>

using namespace std;

struct stDriverLicense
{
	int Age;

	bool HasDrivingLicense;
};

stDriverLicense ReadInfo()
{
	stDriverLicense Info;

	cout << "Please Enter your Age?" << endl;
	cin >> Info.Age;

	int TempNum;

	do
	{

		cout << "Do you have Driver'S License? (1 for Yes , 0 for No)" << endl;
		cin >> TempNum;

	} while (TempNum < 0 || TempNum > 1);

	Info.HasDrivingLicense = TempNum;

	return Info;
}

bool CheckHiredorRejected(stDriverLicense Check)
{
	return (Check.Age > 21 && Check.HasDrivingLicense);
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