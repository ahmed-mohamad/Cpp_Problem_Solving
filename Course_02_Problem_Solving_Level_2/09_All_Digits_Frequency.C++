/* Write a Program Read a Number,

then Print all Digit Frequency in that Number. */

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

void PrintAllDigitFrequency(int number)
{

  for (int digit = 0; digit <= 9; digit++)
  {
    short DigitFrequency = CountDigitFrequency(digit , number);

    if(DigitFrequency > 0)
    cout << "Digit " << digit << " Frequency is " << DigitFrequency << " Time(s).\n";
  }
}

int main()
{
  PrintAllDigitFrequency(ReadPositiveNumber("Please Enter a Positive Number?"));

  return 0;
}