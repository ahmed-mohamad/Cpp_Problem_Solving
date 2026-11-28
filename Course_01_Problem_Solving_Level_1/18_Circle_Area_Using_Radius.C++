/* Write a program to calculate circle area then print it on the screen.

The use should enter: r */

# include <iostream>

# include <cmath>

using namespace std;

float ReadRadious()
{
	float Radious;

	cout << "Please Enter Circle Radious?" << endl;
	cin >> Radious;

	return Radious;
}

float CalculateCircleArea(float Radious)
{
	const float PI = 3.141592653589793238;

	return (PI * pow(Radious, 2));
}

void PrintCircleArea(float Area)
{
	cout << "\nCircle Area = " << Area << endl;
}

int main()
{
	PrintCircleArea(CalculateCircleArea(ReadRadious()));

	return 0;
}