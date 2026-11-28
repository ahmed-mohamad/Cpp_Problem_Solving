/* Write a Program to Fill Array with Max Size 100 with Random Numbers From 1 To 100,

then Sum thier Elements in a third array and print the results. */

# include <iostream>

# include <cstdlib>

# include <ctime>

using namespace std;

int ReadPositiveNumber(string msg)
{
  int num;

  do
  {
    cout << msg << "\n";
    cin >>  num;

  } while(num <= 0);

  return num;
}

int RandomNumber(int From , int To)
{
  int RandomNumber = rand() % (To - From + 1) + From;

  return RandomNumber;
}

void FillArrayWithRandomNumbers(int arr[100] , int arrLength)
{
  for (int i = 0; i < arrLength;i++)
  {
    arr[i] = RandomNumber(1,100);
  }
}

void SumOfArrays(int arr1[100] , int arr2[100], int arrSum[100] ,  int arrLength)
{
  for (int i = 0; i < arrLength; i++)
  {
    arrSum[i] = arr1[i] + arr2[i];
  }
  
}

void PrintArray(int arr[100] , int arrLength)
{
  for(int i = 0;i < arrLength;i++)
  {
    cout << arr[i];

    if(i != arrLength - 1)
    cout  << ", ";
  }
}

int main()
{
  srand((unsigned)time(NULL));

  int arr[100] , arr2[100] , arrSum[100];
  
  int arrLength = ReadPositiveNumber("How many Elements in Array?\n");

  FillArrayWithRandomNumbers(arr,arrLength);

  FillArrayWithRandomNumbers(arr2,arrLength);

  SumOfArrays(arr,arr2,arrSum,arrLength);

  cout << "Array 1 Element: {";
  PrintArray(arr,arrLength);
  cout << "}\n\n";
  
  cout << "Array 1 Element: {";
  PrintArray(arr2,arrLength);
  cout << "}\n\n";
  
  cout << "Sum of Array1 and Array2 Elements: {";
  PrintArray(arrSum,arrLength);
  cout << "}";

  return 0;
}