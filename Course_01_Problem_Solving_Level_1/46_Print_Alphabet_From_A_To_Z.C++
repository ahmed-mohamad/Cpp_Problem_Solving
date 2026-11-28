// Write a program to print all letters from A to Z.

# include <iostream>

using namespace std;

void PrintLettersAtoZ()
{
    for (int Letter = 65;Letter <= 90;Letter++)
    {
        cout << (char)Letter << endl;
    }
}

int main()
{
    PrintLettersAtoZ();

    return 0;
}