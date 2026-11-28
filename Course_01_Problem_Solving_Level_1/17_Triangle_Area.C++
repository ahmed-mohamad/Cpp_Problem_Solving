/* Write a program to calculate triangle area then print it on the screen.

The use should enter: Base , High */

# include <iostream>

using namespace std;

void ReadTriangleInfo(float &Base , float &High)
{
	cout << "Please Enter Triangle Base?" << endl;
	cin >> Base;

	cout << "Please Enter Triangle Height?" << endl;
	cin >> High;
}

float CalculateTriangleArea(float Base, float High)
{
	return (Base / 2) * High;
}

void PrintTriangleArea(float Area)
{
	cout << "\nTriangle Area = " << Area << endl;
}

int main()
{
	float Base, High;

	ReadTriangleInfo(Base, High);
	PrintTriangleArea(CalculateTriangleArea(Base, High));

	return 0;
}