// Write a program to read a Number and Print Pattern.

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

void PrintNumberPattern(int number)
{
 for (int i = 1;i <= number;i++)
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
  PrintNumberPattern(ReadPositiveNumber("Please Enter a Positive Number?"));

  return 0;
}