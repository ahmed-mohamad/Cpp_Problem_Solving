/* Write a Program to Fill Array with Ordered Numbers From 1 To N,

then Print it, after that Shuffle this Array and Print it after Shuffle.*/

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

void FillArrayWith1ToN(int arr[100] , int arrLength)
{
  for (int i = 0; i < arrLength;i++)
  {
    arr[i] = i + 1;
  }
}

void SwapNumbers(int &num1 , int &num2)
{
  int temp;

  temp = num1;

  num1 = num2;

  num2 = temp;

}

void ShuffleArray(int arr[100] , int arrLength)
{
  for (int i = 0; i < arrLength;i++)
  {
    int index1 = RandomNumber(1 , arrLength) - 1;

    int index2 = RandomNumber(1 , arrLength) - 1;

    SwapNumbers(arr[index1] , arr[index2]);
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

  int arr[100];
  
  int arrLength = ReadPositiveNumber("How many Elements in Array?");

  FillArrayWith1ToN(arr,arrLength);
  
  cout << "Array Element before Shuffle:\n{";
  PrintArray(arr,arrLength);
  cout << "}\n\n";

  ShuffleArray(arr,arrLength);
  
  cout << "Array Element after Shuffle:\n{";
  PrintArray(arr,arrLength);
  cout << "}";

  return 0;
}