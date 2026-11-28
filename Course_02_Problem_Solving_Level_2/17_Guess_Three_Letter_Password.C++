// Write a Program to Guess a 3-Letter Password (All Capital)

# include <iostream>

using namespace std;

string ReadPassword(string msg)
{
  string password;

  cout << msg << "\n";
  cin >>  password;

  return password;
}

bool GuessPassword(string password)
{
  string word = "";

  int tries = 0;

  for (int letter1 = 65; letter1 <= 90; letter1++)
  {
    for (int letter2 = 65; letter2 <= 90; letter2++)
    {
      for (int letter3 = 65; letter3 <= 90; letter3++)
      {
        word += (char)letter1;
        word += (char)letter2;
        word += (char)letter3;

        tries++;

        cout << "Trial [" << tries << "] : " << word << "\n";

        if(word == password)
        {
          cout << "\n============================\n";
          cout << "Password is " << word << "\n";
          cout << "Found After " << tries << " Trial(s).\n";
          cout << "============================\n";

          return true;
        }

        word = "";
      }
    }
  }

  return false;
}

int main()
{
  GuessPassword(ReadPassword("Please Enter a 3-Letter Password (All Capital)?"));
  
  return 0;
}