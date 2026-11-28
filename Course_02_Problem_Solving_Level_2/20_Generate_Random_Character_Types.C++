// Write a Program to Print Random Small Letter, Capital Letter, Special Character and Digit in order.

# include <iostream>

# include <cstdlib>

# include <ctime>

using namespace std;

enum enCharType{SmallLetter = 1, CapitalLetter , SpecialCharacter , Digit};

int RandomNumber(int From , int To)
{
  int RandomNumber = rand() % (To - From + 1) + From;

  return RandomNumber;
}

char GetRandomCharacter(enCharType CharType)
{
  switch (CharType)
  {
  case enCharType::SmallLetter:
  return char(RandomNumber(97 , 122));

  case enCharType::CapitalLetter:
  return  char(RandomNumber(65 , 90));

  case enCharType::SpecialCharacter:
  return char(RandomNumber(33 , 47));

  case enCharType::Digit:
  return char(RandomNumber(48 , 57));
  }
  return '\0';
}

void PrintRandomCharacter()
{
  cout << GetRandomCharacter(enCharType::SmallLetter) << "\n"; 
  
  cout << GetRandomCharacter(enCharType::CapitalLetter) << "\n"; 

  cout << GetRandomCharacter(enCharType::SpecialCharacter) << "\n";

  cout << GetRandomCharacter(enCharType::Digit) << "\n";
}

int main()
{
  srand((unsigned)time(NULL));

  PrintRandomCharacter();
  
  return 0;
}