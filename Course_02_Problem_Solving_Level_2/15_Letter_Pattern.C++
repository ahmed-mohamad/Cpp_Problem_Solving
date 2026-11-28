// Write a program to read a Number and Print Letter Pattern.

# include <iostream>

using namespace std;

int ReadPositiveNumber(string msg)
{
  int num;

  do
  {
    cout << msg << "\n";
    cin >>  num;

  } while(num <= 0);

  return num;
}

void PrintLetterPattern(int number)
{
	for (int i = 1;i <= number;i++)
	{
		for (int j = 1;j <= i;j++)
		{
			cout << char (i + 64);
		}
		cout << "\n";
	}
}

void PrintLetterPattern2(int number)
{
	for (int i = 65;i <= 65 + number -1;i++)
	{
		for (int j = 1;j <= i - 65 + 1;j++)
		{
			cout << char(i);
		}
		cout << "\n";
	}
}

int main()
{
  PrintLetterPattern2(ReadPositiveNumber("Please Enter a Positive Number?"));

  return 0;
}