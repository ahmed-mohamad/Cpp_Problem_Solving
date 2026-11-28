// Write a Program to Print Abs of Numbers, don't use built in abs Function.

# include <iostream>

using namespace std;

float ReadNumber(string msg)
{
  float num;

  cout << msg << "\n";
  cin >>  num;

  return num;
}

float MyAbs(float Number)
{
  if(Number > 0)
  return Number;
  else
  return Number *= -1; 
}

int main()
{
  float Number = ReadNumber("Please Enter a Float Number");
  
  cout << "My Abs Result: " << MyAbs(Number) << "\n";
  
  cout << "C++ Abs Result: " << abs(Number) << "\n";
  
  return 0;
}