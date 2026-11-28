/* Write a Program to Fill Array with Max Size 100 with Random Numbers From 1 To 100,

then Print Minimum NUmber. */

# include <iostream>

# include <cstdlib>

# include <ctime>

using namespace std;

int RandomNumber(int From , int To)
{
  int RandomNumber = rand() % (To - From + 1) + From;

  return RandomNumber;
}

void FillArrayWithRandomNumbers(int arr[100] , int &arrLength)
{
  cout << "Please Enter Number of Element?\n";
  cin >> arrLength;

  for (int i = 0; i < arrLength;i++)
  {
    arr[i] = RandomNumber(1,100);
  }
}

void PrintArray(int arr[100] , int arrLength)
{
  cout << "Array Element: {";

  for(int i = 0;i < arrLength;i++)
  {
    cout << arr[i];

    if(i != arrLength - 1)
    cout  << ", ";
  }
  cout << "}\n\n";
}

int GetMinNumberInArray(int arr[100] , int arrLength)
{
  int Min = arr[0];

  for(int i = 0; i < arrLength; i++)
  {
    if(arr[i] < Min)
    {
      Min = arr[i];
    }
  }

  return Min;
}

int main()
{
  srand((unsigned)time(NULL));

  int arr[100] , arrLength;

  FillArrayWithRandomNumbers(arr,arrLength);

  PrintArray(arr,arrLength);

  cout << "Min Number is: " << GetMinNumberInArray(arr,arrLength) << "\n";

  return 0;
}