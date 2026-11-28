/* Write a Program to Read how many keys to generate and Fill them in Array,

then Print them on the screen. */

# include <iostream>

# include <cstdlib>

# include <ctime>

using namespace std;

enum enCharType{SmallLetter = 1, CapitalLetter , SpecialCharacter , Digit};

int ReadPositiveNumber(string msg)
{
    int number;

    do
    {
      cout << msg << "\n";
      cin >> number;

    } while (number < 0);

    return number;
}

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

string GenerateWord(enCharType CharType , short length)
{
  string word = "";

  for(int i = 1; i <= length; i++)
  {
    word += GetRandomCharacter(CharType);
  }

  return word;
}

string GenerateKey()
{
  const short LengthOfWord = 4;

  const short NumberOfWord = 4;

  string key = "";

  for(int i = 1; i <= NumberOfWord; i++)
  {
    key += GenerateWord(enCharType::CapitalLetter , LengthOfWord);

    if(i != NumberOfWord)
    key += "-";
  }

  return key;
}

void FillArrayWithKeys(string arr[100] , int arrLength)
{
  for (int i = 0; i < arrLength;i++)
  arr[i] = GenerateKey();
}

void PrintStringArray(string arr[100] , int arrLength)
{
   cout << "Array Element:\n";

  for(int i = 0;i < arrLength;i++)
  {
    cout << "Array[" << i << "] Key[" << i + 1 << "] : " << arr[i] << "\n";
  }
}

int main()
{
  srand((unsigned)time(NULL));

  string arr[100];
  
  int NumberOfKeys = ReadPositiveNumber("Please Enter how many Keys to generate?");

  FillArrayWithKeys(arr,NumberOfKeys);

  PrintStringArray(arr,NumberOfKeys);

  return 0;
}