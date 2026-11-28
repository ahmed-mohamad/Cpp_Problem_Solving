// Write a Program to Print floor of Numbers, don't use built in floor Function.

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

int Myfloor(float Number)
{
  float FractionsPart = GetFractionPart(Number);
  
  if(abs(FractionsPart) > 0)
  {
    if(Number > 0)
    return int(Number);
    else
    return int(Number) - 1;
  }
  else
  return Number;
}

int main()
{
  float Number = ReadNumber("Please Enter a Float Number?");

  cout << "My Floor Result: " << Myfloor(Number) << "\n";
  
  cout << "C++ Floor Result: " << floor(Number) << "\n";
  
  return 0;
}