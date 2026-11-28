/* Write a Program to Fill Array with Max Size 100 with Random Numbers From 1 To 100,

then Copy only Prime Numbers to another Array Using AddArrayElement, and Print it. */

# include <iostream>

# include <cstdlib>

# include <ctime>

using namespace std;

enum enPrimeNumber{NotPrime , Prime};

enPrimeNumber CheckPrime(int number)
{
  int halfNumber = number / 2;

  if(number == 1)
  return enPrimeNumber::NotPrime;

  for(int counter = 2;counter <= halfNumber;counter++)
  {
    if(number % counter == 0)
    {
      return enPrimeNumber::NotPrime;
    }
  }
  return enPrimeNumber::Prime;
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

void CopyPrimeNumbers(int arrSource[100] , int arrDestination[100] , int arrLength, int &arrDestinationLength)
{
  for(int i = 0; i < arrLength; i++)
  {
    if(CheckPrime(arrSource[i]) == enPrimeNumber::Prime)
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

  cout << "}\n\n";
}

int main()
{
  srand((unsigned)time(NULL));

  int arr[100] , arr2[100] , arrLength = 0, arr2Length = 0;

  FillArrayWithRandomNumbers(arr,arrLength);

  CopyPrimeNumbers(arr,arr2,arrLength,arr2Length);
  
  cout << "Array 1 Elements: {";
  PrintArray(arr,arrLength);
  
  cout << "Array 2 Prime Numbers: {";
  PrintArray(arr2,arr2Length);

  return 0;
}