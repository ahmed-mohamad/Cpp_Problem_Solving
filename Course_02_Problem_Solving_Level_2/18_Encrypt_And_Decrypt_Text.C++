// Write a Program to read a text and Encrypt it , Decrypt it.

# include <iostream>

# include <string>

using namespace std;

string ReadPlainText(string msg)
{
  string plainText;

  cout << msg << "\n";
  getline(cin , plainText);

  return plainText;
}

string EncryptPlainText(string text , short encryptionKey)
{
  for (int i = 0; i < size(text); i++)
  {
    text[i] += encryptionKey;
  }
  
  return text;
}

string DecryptPlainText(string text , short encryptionKey)
{
  for (int i = 0; i < size(text); i++)
  {
    text[i] -= encryptionKey;
  }
  
  return text;
}

void PrintResults()
{
  const short encryptionKey = 4;

  string TextAfterEncryption , TextAfterDecryption;

  string text =  ReadPlainText("Please Enter a Plain Text?");

  TextAfterEncryption = EncryptPlainText(text , encryptionKey);
  
  TextAfterDecryption = DecryptPlainText(TextAfterEncryption , encryptionKey);
  
  
  cout << "\nText Before Encryption: " << text << endl;

  cout << "Text After Encryption : " << TextAfterEncryption << endl;

  cout << "Text After Decryption : " << TextAfterDecryption << endl;
}

int main()
{
  PrintResults();
  
  return 0;
}