/* Write a Program Read a Digit and a Number,

then Print Digit Frequency in that Number.*/ 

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

int CountDigitFrequency(short digit , int number)
{
  int FrequencyCount = 0 , remainder = 0;

  while(number > 0)
  {
    remainder = number % 10;

    number /= 10;

    if(digit == remainder)
    FrequencyCount++;
  }

  return FrequencyCount;
}

int main()
{
  int number = ReadPositiveNumber("Please Enter The Main Number?");

  short digitToCheck = ReadPositiveNumber("Please Enter one Digit to Check?");

  cout << "Digit " << digitToCheck << " Frequency is " << CountDigitFrequency(digitToCheck , number) << " Time(s).";

  return 0;
}