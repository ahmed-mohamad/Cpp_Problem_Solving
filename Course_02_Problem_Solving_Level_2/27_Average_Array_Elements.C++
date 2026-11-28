/* Write a Program to Fill Array with Max Size 100 with Random Numbers From 1 To 100,

then Print Average of all Number. */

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

int ArraySum(int arr[100] , int arrLength)
{
  int sum = 0;

  for(int i = 0; i < arrLength; i++)
  {
    sum += arr[i];
  }

  return sum;
}

float ArrayAverage(int arr[100] , int arrLength)
{
  return (float)ArraySum(arr,arrLength) / arrLength;
}

int main()
{
  srand((unsigned)time(NULL));

  int arr[100] , arrLength;

  FillArrayWithRandomNumbers(arr,arrLength);

  PrintArray(arr,arrLength);

  cout << "Average of all Number is: " << ArrayAverage(arr,arrLength) << "\n";

  return 0;
}