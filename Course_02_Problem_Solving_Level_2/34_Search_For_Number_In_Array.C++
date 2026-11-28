/* Write a Program to Fill Array with Max Size 100 with Random Numbers From 1 To 100,

then Read Number and Return its index in Array if Found otherwise return -1. */

# include <iostream>

# include <cstdlib>

# include <ctime>

using namespace std;

int ReadAnyNumber(string msg)
{
  int number;

  cout << msg << "\n";
  cin >> number;

  return number;
}

int RandomNumber(int From , int To)
{
  int RandomNumber = rand() % (To - From + 1) + From;

  return RandomNumber;
}

void FillArrayWithRandomNumbers(int arr[100] , int &arrLength)
{
  for (int i = 0; i < arrLength;i++)
  {
    arr[i] = RandomNumber(1,100);
  }
}

void PrintArray(int arr[100] , int arrLength)
{
  cout << "Array 1 Elements:\n{";

  for(int i = 0;i < arrLength;i++)
  {
    cout << arr[i];

    if(i != arrLength - 1)
    cout  << ", ";
  }

  cout << "}\n";
}

int FindNumberPositionInArray(int NumberToCheck , int arr[100] , int arrLength)
{
  for(int i = 0;i < arrLength;i++)
  {
    if(arr[i] == NumberToCheck)
    return i;
  }

  return -1;
}

int main()
{
  srand((unsigned)time(NULL));

  int arr[100] , arrLength , NumberToCheck;
  
  arrLength = ReadAnyNumber("Please Enter Number of Array");

  FillArrayWithRandomNumbers(arr,arrLength);

  PrintArray(arr,arrLength);

  NumberToCheck = ReadAnyNumber("Please Enter a Number to Search for?");
  cout << "Number you are looking for is: " << NumberToCheck << "\n";

  int NumberPosition = FindNumberPositionInArray(NumberToCheck,arr,arrLength);

  if(NumberPosition == -1)
  cout << "Number you are looking for not found :-(\n";
  else
  {
    cout << "The Number Found at Position: " << NumberPosition << "\n";
    cout << "The Number Found it Order: " << NumberPosition + 1 << endl;;
  }

  return 0;
}