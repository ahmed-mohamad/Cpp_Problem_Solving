/* Write a program to ask the user to enter: First Name , Last Name

Then Print Full Name on screen. */

# include <iostream>

# include <string>

using namespace std;

struct stFullName
{
	string FirstName, ListName;
};

stFullName ReadInfo()
{
	stFullName Info;

	cout << "Please Enter your First Name?" << endl;
	getline(cin, Info.FirstName);

	cout << "Please Enter your Last Name?" << endl;
	getline(cin, Info.ListName);

	return Info;
}

string GetFullName(stFullName Info , bool Reversed)
{
	if(Reversed)
		return Info.ListName + " " + Info.FirstName;
	else
		return Info.FirstName + " " + Info.ListName;

}

void PrintFullName(string FullName)
{
	cout << "\nyour Full Name is " << FullName << endl;
}

int main()
{
	PrintFullName(GetFullName(ReadInfo() , false));

	return 0;
}
