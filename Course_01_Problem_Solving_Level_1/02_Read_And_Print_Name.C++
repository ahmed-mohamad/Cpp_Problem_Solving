// Write a program to ask the use to enter his/her name and print it on screen.

#include <iostream>

# include <string>

using namespace std;

string ReadName(string Message)
{
	string Name;

	cout << Message << endl;
	getline(cin, Name);

	return Name;
}

void PrintName(string FullName)
{
	cout << "\nyour Name is " << FullName << endl;
}

int main()
{
	PrintName(ReadName("Please Enter your Full Name?"));

	return 0;
}