// Write a Program to Print MySqrt of Numbers, don't use built in sqrt Function.

# include <iostream>

# include <cmath>

using namespace std;

int ReadNumber(string msg)
{
  float num;

  cout << msg << "\n";
  cin >>  num;

  return num;
}

float MySqrt(int Number)
{
  return pow(Number,0.5);
}

int main()
{
  float Number = ReadNumber("Please Enter a Float Number?");

  cout << "My Sqrt Result: " << MySqrt(Number) << "\n";
  
  cout << "C++ Sqrt Result: " << sqrt(Number) << "\n";
  
  return 0;
}