// Write a Program to Read a Number and Print it Reversed.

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
  cout << "Reversed is: \n";
  return reverse;
}

int main()
{
  cout << ReverseNumber(ReadPositiveNumber("Please Enter a Positive Number?"));

  return 0;
}