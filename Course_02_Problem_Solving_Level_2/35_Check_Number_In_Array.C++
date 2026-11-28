/* Write a Program to Fill Array with Max Size 100 with Random Numbers From 1 To 100,

then Read Number and Print it if it's Found or Not. */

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

bool IsNumberInArray(int NumberToCheck , int arr[100] , int arrLength)
{
  return FindNumberPositionInArray(NumberToCheck,arr,arrLength) != -1;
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

  if(!IsNumberInArray(NumberToCheck,arr,arrLength))
  cout << "No, The Number is not found :-(\n";
  else
  cout << "yes, The Number is found :-)\n";

  return 0;
}