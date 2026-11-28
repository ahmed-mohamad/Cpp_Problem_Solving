/* Write a Program to check if the Number is Perfect or Not?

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

void PrintResult(int number)
{
  if(checkPerfect(number) == enPerfectNumber::Perfect)
  cout << number << " is Perfect Number\n";
  else
  cout << number << " is Not Perfect Number\n";
}

int main()
{
  PrintResult(ReadPositiveNumber("Please Enter a Number?"));

  return 0;
}