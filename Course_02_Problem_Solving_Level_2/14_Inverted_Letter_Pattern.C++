// Write a program to read a Number and Print Inverted Letter Pattern.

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

void PrintInvertedLetterPattern(int number)
{
	for (int i = number;i >= 1;i--)
	{
		for (int j = 1;j <= i;j++)
		{
			cout << char (i + 64);
		}
		cout << "\n";
	}
}

void PrintInvertedLetterPattern2(int number)
{
	for (int i = 65 + number - 1;i >= 65;i--)
	{
		for (int j = 1;j <= number - (65 + number - 1 - i);j++)
		{
			cout << char(i);
		}
		cout << "\n";
	}
}

int main()
{
  PrintInvertedLetterPattern2(ReadPositiveNumber("Please Enter a Positive Number?"));

  return 0;
}