// Write a Program to Read a Number and Print it in a Reversed Order.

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

void PrintDigits(int number)
{
  int remainder = 0;

  while (number > 0)
  {
    remainder = number % 10;
    number /= 10;

    cout << remainder << "\n";
  }
}

int main()
{
  PrintDigits(ReadPositiveNumber("Please Enter a Number?"));

  return 0;
}