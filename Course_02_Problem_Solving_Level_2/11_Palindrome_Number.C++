/* Write a program to read a Number and check if it is Palindrome?

Palindrome is a Number that reads the same from right to left. */

# include <iostream>

using namespace std;

enum enPalindromeNumber{NotPalindrome = 0 , Palindrome = 1};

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

int ReverseNumber(int number)
{
  int remainder = 0 , reverse = 0;
  
  while(number > 0)
  {
    remainder = number % 10;
    number /= 10;

    reverse = reverse * 10 + remainder;
  }
  return reverse;
}

enPalindromeNumber checkPalindrome(int number)
{
  if(number == ReverseNumber(number))
  return enPalindromeNumber::Palindrome;
  else
  return enPalindromeNumber::NotPalindrome;
}

void PrintPalindrome(int number)
{
  if(checkPalindrome(number))
  cout << number << " yes, it is a Palindrome Number.\n";
  else
  cout << number << " No, it is Not a Palindrome Number.\n";
}

int main()
{
  PrintPalindrome(ReadPositiveNumber("Please Enter a Positive Number?"));

  return 0;
}