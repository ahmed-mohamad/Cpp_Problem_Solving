/* Write a Program to Print all Perfect Numbers from 1 to N.

Note: Perfect Number = Sum (all Divisors) */

# include <iostream>

using namespace std;

enum enPerfectNumber{NotPerfect= 0 , Perfect = 1};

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

enPerfectNumber checkPerfect(int number)
{
  int halfNumber = number / 2;

  int sum = 0;

  for (int counter = 1; counter <= halfNumber; counter++)
  {
    if(number % counter == 0)
    sum += counter;
  }

  if(sum == number)
  return enPerfectNumber::Perfect;
  else
  return enPerfectNumber::NotPerfect;
}

void PrintPerfectNumbersFrom1ToN(int number)
{
  cout << "Perfect Numbers From 1 To " << number << " are:\n";

  for (int i = 1; i <= number; i++)
  {
    if(checkPerfect(i))
    cout << i << " is Perfect Number\n";
  }
  
}

int main()
{
  PrintPerfectNumbersFrom1ToN(ReadPositiveNumber("Please Enter a Number?"));

  return 0;
}