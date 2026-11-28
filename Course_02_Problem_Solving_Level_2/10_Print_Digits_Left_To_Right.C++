// Write a Program to Read a Number and Print it in Order from Left to Right.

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

int ReverseNumber(int number)
{
  int remainder = 0 , reverse = 0;
  
  while(number > 0)
  {
    remainder = number % 10;

    number /= 10;

    reverse = reverse * 10 + remainder;
  }
  return reverse;
}

void PrintDigits(int number)
{
  int remainder = 0 , number2 = 0;

  while (number > 0)
  {
    remainder = number % 10;
  
    number /= 10;

    cout << remainder << "\n";
  }
}

int main()
{
  PrintDigits(ReverseNumber(ReadPositiveNumber("Please Enter a Positive Number?")));

  return 0;
}