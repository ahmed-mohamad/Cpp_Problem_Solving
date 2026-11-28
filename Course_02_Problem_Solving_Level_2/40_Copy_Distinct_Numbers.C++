/* Write a Program to Fill Array with Numbers,

then Print Distinct Numbers to another array. */

# include <iostream>

# include <cstdlib>

# include <ctime>

using namespace std;

void FillArray(int Array[100],int &ArrayLength)
{
  cout << "How many Elements in Array?\n";
  cin >> ArrayLength;

  for(int i = 0;i < ArrayLength;i++)
  {
    cout << "Please Enter index[" << i << "] = ";
    cin >> Array[i];
  }
}

void AddArrayElement(int Number , int arr[100] , int &arrLength)
{
  arr[arrLength] = Number;
  arrLength++;
}

int FindNumberPositionInArray(int NumberToCheck , int arr[100] , int arrLength)
{
  for(int i = 0;i < arrLength;i++)
  {
    if(arr[i] == NumberToCheck)
    return i;
  }

  return -1;
}

bool IsNumberInArray(int NumberToCheck , int arr[100] , int arrLength)
{
  return FindNumberPositionInArray(NumberToCheck,arr,arrLength) != -1;
}

void CopyDistinctNumbers(int arrSource[100] , int arrDestination[100] , int arrLength, int &arrDestinationLength)
{
  for(int i = 0; i < arrLength; i++)
  {
    if(!IsNumberInArray(arrSource[i],arrDestination,arrDestinationLength))
    {
      AddArrayElement(arrSource[i],arrDestination,arrDestinationLength);
    }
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
  
  int arrSource[100] , arrDestination[100] , SourceLength = 0, DestinationLength = 0;

  FillArray(arrSource,SourceLength);

  CopyDistinctNumbers(arrSource,arrDestination,SourceLength,DestinationLength);


  cout << "\nArray 1 Elements: {";
  PrintArray(arrSource,SourceLength);
  
  cout << "Array 2 Distinct Elements: {";
  PrintArray(arrDestination,DestinationLength);

  return 0;
}