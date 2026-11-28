// Write a Program to Print Round of Numbers, don't use built in round Function.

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

int MyRound(float Number)
{
  int IntPart = int(Number);

  float FractionsPart = GetFractionPart(Number);
  
  if(abs(FractionsPart) >= 0.5)
  {
    if(Number > 0)
    return ++IntPart;
    else
    return --IntPart;
  }
  else
  {
    return IntPart;
  }
}

int main()
{
  float Number = ReadNumber("Please Enter a Float Number?");
  
  cout << "My Round Result: " << MyRound(Number) << "\n";
  
  cout << "C++ Round Result: " << round(Number);
  
  return 0;
}