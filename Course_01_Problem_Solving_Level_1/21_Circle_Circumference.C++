// Write a program to calculate circle area along the circumference, then print it on the screen.

# include <iostream>

# include <cmath>

using namespace std;

float ReadCircumference()
{
	float Circumference;

	cout << "Please Enter the Circumference?" << endl;
	cin >> Circumference;

	return Circumference;
}

float CalculateCircleAreaByCircumference(float Circumference)
{
	const float PI = 3.1416;

	return (pow(Circumference, 2) / (4 * PI));
}

void PrintCircleArea(float Area)
{
	cout << "\nCircle Area By Circumference = " << Area << endl;
}

int main()
{
	PrintCircleArea(CalculateCircleAreaByCircumference(ReadCircumference()));

	return 0;
}