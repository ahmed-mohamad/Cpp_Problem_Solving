// Write a Program to Print 3 Random Numbers From 1 To 10.

# include <iostream>

# include <cstdlib>

# include <ctime>

using namespace std;

int RandomNumber(int From , int To)
{
  int RandomNumber = rand() % (To - From + 1)/*Number of Possible Outcomes*/ + From/*Start Point of Range*/;

  return RandomNumber; 
}

void PrintRandomNumber()
{
  for(int Counter = 1;Counter <= 3;Counter++)
  {
    cout << RandomNumber(1 , 10) << "\n";
  }
}

int main()
{
  srand((unsigned)time(NULL)); // Seeds the Random Number Generator in C++

  PrintRandomNumber();
  
  return 0;
}