/* Write a program to calculate circle area circle described around an arbitrary triangle,

then print it on the screen.

The use should enter: a , b , C */

# include <iostream>

# include <cmath>

using namespace std;

void ReadNumbers(float& A, float& B, float& C)
{
    cout << "Please Enter the triangle Side A?" << endl;
    cin >> A;

    cout << "Please Enter the triangle Base B?" << endl;
    cin >> B;

    cout << "Please Enter the triangle Side C?" << endl;
    cin >> C;
}

float CalculateCircleAreaByArbitraryTriangle(float A, float B, float C)
{
    const float PI = 3.1416;

    float P = (A + B + C) / 2;

    float T = (A * B * C) / (4 * sqrt(P * (P - A) * (P - B) * (P - C)));

    float CircleArea = PI * pow(T, 2);

    return CircleArea;
}

void PrintCircleArea(float Area)
{
    cout << "\nCircle Area Described Around An Arbitrary Triangle = " << Area << endl;
}

int main()
{
    float A, B, C;

    ReadNumbers(A, B, C);
    PrintCircleArea(CalculateCircleAreaByArbitraryTriangle(A, B, C));

	return 0;
}