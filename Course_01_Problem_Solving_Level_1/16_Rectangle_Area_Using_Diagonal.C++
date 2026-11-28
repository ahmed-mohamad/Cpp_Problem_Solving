/* Write a program to calculate rectangle area through diagonal and side area of rectangle

and print it on the screen. */

# include <iostream>

# include <cmath>

using namespace std;

void ReadNumInfo(float& SideAreaOfRectangle, float& Diagonal)
{
    cout << "Please Enter the Side Area Of Rectangle?" << endl;
    cin >> SideAreaOfRectangle;
    cout << "Please Enter the Diagonal?" << endl;
    cin >> Diagonal;
}

float CalculateRectangleAreaBySideAndDiagonal(float SideAreaOfRectangle, float Diagonal)
{
    return SideAreaOfRectangle * sqrt(pow(Diagonal, 2) - pow(SideAreaOfRectangle, 2));
}

void PrintRectangleArea(float Area)
{
    cout << "\nRectangle Area By Side and Diagonal = " << Area << endl;
}

int main()
{
    float SideAreaOfRectangle, Diagonal;

    ReadNumInfo(SideAreaOfRectangle,Diagonal);
    PrintRectangleArea(CalculateRectangleAreaBySideAndDiagonal(SideAreaOfRectangle, Diagonal));

	return 0;
}