/* Write a program to calculate circle area Inscribed in an Isosceles Triangle,

then print it on the screen.

The use should enter: a , b */

# include<iostream>

# include <cmath> 

using namespace std;

void ReadTriangleData(float &A, float &B)
{
	cout << "Please Enter the Length of Each Equal side of the Isosceles Triangle:" << endl;
	cin >> A;

	cout << "Please Enter the Length of the Base:" << endl;
	cin >> B;
}

float CalculateCircleAreaInscribedByIsoscelesTriangle(float A, float B)
{
	const float PI = 3.1416;
	float circleArea = (PI * pow(B, 2) / 4) * ((2 * A - B) / (2 * A + B));

	return circleArea;
}

void PrintCircleArea(float Area)
{
	cout << "\nCircle Area Inscribed By Isosceles Triangle = " << Area << endl;
}

int main()
{
	float A, B;

	ReadTriangleData(A, B);
	PrintCircleArea(CalculateCircleAreaInscribedByIsoscelesTriangle(A, B));

	return 0;
}