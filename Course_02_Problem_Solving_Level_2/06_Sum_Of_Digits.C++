// Write a Program to Read a Number and Print the Sum of it's digits.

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

int SumOfDigits(int number)
{
  int remainder = 0 , sum = 0;

  while(number > 0)
  {
    remainder = number % 10;
    number /= 10;
    sum += remainder;
  }
  cout << "Sum Of Digits = ";
  return sum;
}

int main()
{
  cout << SumOfDigits(ReadPositiveNumber("Please Enter a Positive Number?"));
  
  return 0;
}