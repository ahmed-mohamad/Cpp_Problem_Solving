/* Write a Program to Fill Array with Max Size 100 with Random Numbers From 1 To 100,

then Copy it to another Array in Reversed Order and Print it. */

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

void CopyArrayInReversedOrder(int arrSource[100] , int arrDestination[100] , int arrLength)
{
  for(int i = 0; i < arrLength; i++)
  {
    arrDestination[i] = arrSource[arrLength - 1 - i];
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

  int arr[100] , arr2[100] , arrLength;

  FillArrayWithRandomNumbers(arr,arrLength);

  CopyArrayInReversedOrder(arr,arr2,arrLength);

  cout << "Array 1 Element:\n{";
  PrintArray(arr,arrLength);
  cout << "}\n\n";
  
  cout << "Array 2 Element after Copying Array 1 in Reversed Order:\n{";
  PrintArray(arr2,arrLength);
  cout << "}";
  
  return 0;
}