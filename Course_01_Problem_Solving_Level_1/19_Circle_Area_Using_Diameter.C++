/* Write a program to calculate circle area through diameter, then print it on the screen.

The use should enter: D */

# include <iostream>

# include <cmath>

using namespace std;

float ReadDiameter()
{
	float Diameter;

	cout << "Please Enter Circle Diameter?" << endl;
	cin >> Diameter;

	return Diameter;
}

float CalculateCircleAreaByDiameter(float Diameter)
{
	const float PI = 3.1416;

	return (PI * pow(Diameter, 2)) / 4;
}

void PrintCircleArea(float Area)
{
	cout << "\nCircle Area By Diameter = " << Area << endl;
}

int main()
{
	PrintCircleArea(CalculateCircleAreaByDiameter(ReadDiameter()));

	return 0;
}