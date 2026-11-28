/* Write a Program to Dynamically Read Numbers and Save them in Array Max Size of Array is 100,

then Allocate Simi-Dynamic Array Length. */

# include <iostream>

# include <cstdlib>

# include <ctime>

using namespace std;

int ReadNumber(string msg)
{
  int number;

  cout << msg;
  cin >> number;

  return number;
}

void AddArrayElement(int Number , int arr[100] , int &arrLength)
{
  arr[arrLength] = Number;
  arrLength++;
}

void InputUserNumbersInArray(int arr[100] , int &arrLength)
{
  bool AddMore = true;

  do
  {
    AddArrayElement(ReadNumber("Please Enter a Number? "),arr,arrLength);

    cout << "Do you want to add more Number? [0]:No,[1]:Yes? \n";
    cin >> AddMore;

  } while (AddMore);
}

void PrintArray(int arr[100] , int arrLength)
{
  cout << "Array Length: " << arrLength;

  cout << "\nArray Elements: {";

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

  int arr[100] , arrLength = 0;

  InputUserNumbersInArray(arr,arrLength);

  PrintArray(arr,arrLength);

  return 0;
}