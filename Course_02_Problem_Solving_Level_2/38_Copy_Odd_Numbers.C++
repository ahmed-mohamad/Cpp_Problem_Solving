/* Write a Program to Fill Array with Max Size 100 with Random Numbers From 1 To 100,

then Copy only Odd Numbers to another Array Using AddArrayElement, and Print it. */

# include <iostream>

# include <cstdlib>

# include <ctime>

using namespace std;

enum enNumberType{Odd = 1,Even};

enNumberType CheckNumberType(int Number)
{
  if (Number % 2 != 0)
  return enNumberType::Odd;
  else
  return enNumberType::Even;
}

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

void AddArrayElement(int Number , int arr[100] , int &arrLength)
{
  arr[arrLength] = Number;
  arrLength++;
}

void CopyOddNumbers(int arrSource[100] , int arrDestination[100] , int arrLength, int &arrDestinationLength)
{
  for(int i = 0; i < arrLength; i++)
  {
    if(CheckNumberType(arrSource[i]) == enNumberType::Odd)
    AddArrayElement(arrSource[i],arrDestination,arrDestinationLength);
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

  cout << "}\n";
}

int main()
{
  srand((unsigned)time(NULL));

  int arr[100] , arr2[100] , arrLength = 0, arr2Length = 0;
  
  FillArrayWithRandomNumbers(arr,arrLength);
  
  CopyOddNumbers(arr,arr2,arrLength,arr2Length);


  cout << "\nArray 1 Elements: {";
  PrintArray(arr,arrLength);

  cout << "\nArray 2 Odd Numbers: {";
  PrintArray(arr2,arr2Length);

  return 0;
}