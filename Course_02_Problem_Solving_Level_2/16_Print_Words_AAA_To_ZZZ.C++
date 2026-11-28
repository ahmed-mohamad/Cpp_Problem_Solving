// Write a Program to Print all words from AAA to ZZZ.

# include <iostream>

using namespace std;

void PrintWordsFromAAAtoZZZ()
{
  string word = "";

  for(int letter1 = 65;letter1 <= 90;letter1++)
  {
    cout << "=============================\n";
    cout << "==\t  Letter " << (char)letter1 << "\t   ==\n";
    cout << "=============================\n";
    
    for(int letter2 = 65;letter2 <= 90;letter2++)
    {
      for(int letter3 = 65;letter3 <= 90;letter3++)
      {
        word += (char)letter1;
        word += (char)letter2;
        word += (char)letter3;
        
        cout << word << "\n";

        word = ""; // to reset variable
      }
    }
  }
}

int main()
{
  PrintWordsFromAAAtoZZZ();
  
  return 0;
}