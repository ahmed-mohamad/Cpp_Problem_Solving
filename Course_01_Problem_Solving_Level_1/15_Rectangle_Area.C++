/* Write a program to calculate rectangle area and print it on the screen. */

# include <iostream>

using namespace std;

void ReadNumbers(float &Length , float &Width)
{
	cout << "Please Enter Rectangle Length?" << endl;
	cin >> Length;

	cout << "Please Enter Rectangle Width?" << endl;
	cin >> Width;
}

float CalculateRectangleArea(float Length, float Width)
{
	return Length * Width;
}

void PrintRectangleArea(float Area)
{
	cout << "\nRectangleArea = " << Area << endl;
}

int main()
{
	float Length , Width;

	ReadNumbers(Length, Width);
	PrintRectangleArea(CalculateRectangleArea(Length, Width));

	return 0;
}