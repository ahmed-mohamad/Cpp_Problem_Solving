// Write a program to read a Number and Print Inverted Pattern.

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

void PrintInvertedNumberPattern(int number)
{
 for (int i = number;i >= 1;i--)
	{
		for (int j = 1;j <= i;j++)
		{
			cout << i;
		}
    cout << "\n";
  }
}

int main()
{
  PrintInvertedNumberPattern(ReadPositiveNumber("Please Enter a Positive Number?"));

  return 0;
}