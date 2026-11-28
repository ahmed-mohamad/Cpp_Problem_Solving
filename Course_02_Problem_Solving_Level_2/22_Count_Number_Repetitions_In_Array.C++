/* Write a Program to Read N Elements & store them in array,

then Print all array elements & ask for a number to check,

then print how many numbers a certain elements repeated in that array. */

# include <iostream>

using namespace std;

int ReadAnyNumber(string msg)
{
  int number;

  cout << msg;
  cin >> number;

  return number;
}

void ReadArray(int arr[100] , int &arrLength)
{
  cout << "Please Enter Number of Element?\n";
  cin >> arrLength;

  cout << "\nEnter Array Elements: \n";

  for(int i = 0; i < arrLength;i++)
  {
    cout  << "Element [" << i + 1 << "] : ";
    cin >> arr[i];
  }

  cout << "\n";
}

void PrintArray(int arr[100] , int arrLength)
{
  cout << "Original Array: {";

  for(int i = 0;i < arrLength;i++)
  {
    cout << arr[i];

    if(i != arrLength - 1)
    cout  << ", ";
  }
  cout << "}\n\n";
}

int TimeRepeated(int number, int arr[100] , int arrLength)
{
  int count = 0;

  for(int i = 0;i < arrLength;i++)
  {
    if (number == arr[i])
    {
      count++;
    }
  }

  return count;
}

int main()
{
  int arr[100] , numberToCheck , NumberOfElement;

  ReadArray(arr,NumberOfElement);
  
  PrintArray(arr,NumberOfElement);

  numberToCheck = ReadAnyNumber("Please Enter The Number you want to Check: ");

  cout << "\nNumber " << numberToCheck << " is repeated " << TimeRepeated(numberToCheck,arr,NumberOfElement) << " Time(s).";

  return 0;
}
