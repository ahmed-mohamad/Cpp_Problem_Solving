// Write a Program Print all Prime Numbers from 1 to N.

# include <iostream>

using namespace std;

enum enPrimeNumber{NotPrime= 0 , Prime = 1};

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

enPrimeNumber CheckPrime(int number)
{
  int halfNumber = number / 2;

  if(number == 1)
  return enPrimeNumber::NotPrime;

  for(int counter = 2;counter <= halfNumber;counter++)
  {
    if(number % counter == 0)
    {
      return enPrimeNumber::NotPrime;
    }
  }
  return enPrimeNumber::Prime;
}

void PrintPrimeNumberFrom1ToN(int number)
{
  cout << "Prime Numbers From 1 To " << number << " are:\n";

  for (int begin = 1; begin <= number; begin++)
  {
    if(CheckPrime(begin) == enPrimeNumber::Prime)
    cout << begin << " is Prime Number\n";
  }
}

int main()
{
  PrintPrimeNumberFrom1ToN(ReadPositiveNumber("Please Enter a Number?"));

  return 0;
}