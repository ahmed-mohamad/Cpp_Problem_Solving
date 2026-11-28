/* Write a Program to Fill Array with Numbers, then Check if it is Palindrome Array or Not,

Note: Palindrome Array can be Read the Same From Right To Left &  From Left To Right. */

# include <iostream>

using namespace std;

enum enPalindromeNumber{NotPalindrome , Palindrome};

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

enPalindromeNumber IsPalindromeNumer(int Array[100],int ArrayLength)
{
  for(int i = 0;i < ArrayLength;i++)
  {
    if(Array[i] != Array[ArrayLength - 1 - i])
    return enPalindromeNumber::NotPalindrome;
  }   

  return enPalindromeNumber::Palindrome;
}

int main()
{
  int Array[100], ArrayLength = 0;

  FillArray(Array,ArrayLength);

  PrintArray(Array,ArrayLength);

  if(IsPalindromeNumer(Array,ArrayLength) == enPalindromeNumber::Palindrome)
  cout << "\nYes Array Is Palindrome\n";
  else
  cout << "\nNo Array Is Not Palindrome\n";

  return 0;
}