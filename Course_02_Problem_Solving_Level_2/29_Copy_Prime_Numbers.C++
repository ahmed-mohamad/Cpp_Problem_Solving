/* Write a Program to Fill Array with Max Size 100 with Random Numbers From 1 To 100,

then Copy only Prime Numbers to another Array and Print it. */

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

void CopyOnlyPrimeNumber(int arrSource[100] , int arrDestination[100] , int arrLength, int &arr2Length)
{
  int counter = 0;

  for(int i = 0; i < arrLength; i++)
  {
    if(CheckPrime(arrSource[i]) == enPrimeNumber::Prime)
    {
      arrDestination[counter] = arrSource[i];
      counter++;
    }
  }

  arr2Length = counter;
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

  int arr[100] , arr2[100] , arrLength , arr2Length = 0;

  FillArrayWithRandomNumbers(arr,arrLength);

  CopyOnlyPrimeNumber(arr,arr2,arrLength,arr2Length);

  cout << "Array 1 Element: {";
  PrintArray(arr,arrLength);
  cout << "}\n\n";
  
  cout << "Prime Number in Array2: {";
  PrintArray(arr2,arr2Length);
  cout << "}";

  return 0;
}