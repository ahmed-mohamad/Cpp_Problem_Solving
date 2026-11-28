/* Write a Program to Fill Array with Max Size 100 with Random Numbers From -100 To 100,

then Print the Count of Positive Numbers. */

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
  cout << ("How many Elements in Array?\n");
  cin >> arrLength;

  for (int i = 0; i < arrLength;i++)
  {
    arr[i] = RandomNumber(-100,100);
  }
}

void PrintArray(int Array[100],int ArrayLength)
{
  cout << "\nArray Elements: {";

  for(int i = 0;i < ArrayLength;i++)
  {
    cout << Array[i];

    if(i != ArrayLength - 1)
    cout  << ", ";
  }

  cout << "}\n";
}

int CountPositive(int Array[100] , int ArrayLength)
{
  int Count = 0;

  for (int i = 0; i < ArrayLength;i++)
  {
    if(Array[i] >= 0)
    Count++;
  }

  return Count;
}

int main()
{
  srand((unsigned)time(NULL));

  int Array[100] , ArrayLength = 0;

  FillArrayWithRandomNumbers(Array,ArrayLength);

  PrintArray(Array,ArrayLength);

  cout << "Positive Numbers Count is: " << CountPositive(Array,ArrayLength);

  return 0;
}