// Write a Program to Print Ceil of Numbers, don't use built in Ceil Function.

# include <iostream>

# include <cmath>

using namespace std;

float ReadNumber(string msg)
{
  float num;

  cout << msg << "\n";
  cin >>  num;

  return num;
}

float GetFractionPart(float Number)
{
  return Number - int(Number);
}

int MyCeil(float Number)
{
  float FractionsPart = GetFractionPart(Number);
  
  if(abs(FractionsPart) > 0)
  {
    if(Number > 0)
    return int(Number) + 1;
    else
    return int(Number);
  }
  else
  return Number;
}

int main()
{
  float Number = ReadNumber("Please Enter a Float Number?");

  cout << "My Ceil Result: " << MyCeil(Number) << "\n";
  
  cout << "C++ Ceil Result: " << ceil(Number) << "\n";
  
  return 0;
}