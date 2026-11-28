// Write a Program Print the multiplication table from 1 to 10 as follows.

# include <iostream> // Preprocessor Directive

using namespace std;

void PrintTableHeader()
{
	cout <</*Stream Insertion Operators*/ "\n\n\t\t\t Multiplication Table From 1 to 10\n\n\t";

	for (int Header = 1;Header <= 10;Header++)
	{
		cout << Header << "\t";
	}

	cout << "\n-----------------------------------------------------------------------------------\n";
}

string ColumnSperator(int Number)
{
	if (Number < 10)
		return "   |";
	else
		return "  |";
}

void PrintMultiplicationTable()
{
	PrintTableHeader();

	for (int row = 1;row <= 10;row++)
	{
		cout << " " << row << ColumnSperator(row) << "\t";

		for (int col = 1;col <= 10;col++)
		{
			cout << row * col << "\t";
		}
		cout << "\n";
	}
}

int main()
{
	PrintMultiplicationTable();

	return 0;
}