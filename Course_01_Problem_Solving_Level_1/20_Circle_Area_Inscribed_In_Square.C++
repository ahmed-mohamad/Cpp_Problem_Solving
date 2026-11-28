/* Write a program to calculate Circle area inscribed in a square, then print it on the screen.

The use should enter: SquareSide */

# include <iostream>

# include <cmath>

using namespace std;

float ReadSquareSide()
{
	float SquareSide;

	cout << "Please Enter Square Side Length?" << endl;
	cin >> SquareSide;

	return SquareSide;
}

float CalculateCircleAreaInscribedInASquare(float SquareSide)
{
	const float PI = 3.1416;

	return (PI * pow(SquareSide, 2)) / 4;
}

void PrintCircleArea(float Area)
{
	cout << "\nCircle Area Inscribed In A Square = " << Area << endl;
}

int main()
{
	PrintCircleArea(CalculateCircleAreaInscribedInASquare(ReadSquareSide()));

	return 0;
}