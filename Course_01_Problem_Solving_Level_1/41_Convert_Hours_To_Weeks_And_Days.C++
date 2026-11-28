// Write a program to read a NumberOfHours and calculates the number of weeks, and days included in that number.

# include <iostream>

using namespace std;

float ReadPositiveNumber(string Message)
{
    float Number;
    do
    {
        cout << Message << endl;
        cin >> Number;

    } while (Number <= 0);

    return Number;
}

float HoursToDays(float NumberOfHours)
{
    return NumberOfHours / 24;
}

float HoursToWeeks(float NumberOfHours)
{
    return NumberOfHours / 24 / 7;
}

float DaysToWeeks(float NumberOfDays)
{
    return NumberOfDays / 7;
}

int main()
{
    float NumberOfHours = ReadPositiveNumber("Please Enter a Number of Hours?");
    float NumberOfDays = HoursToDays(NumberOfHours);
    float NumbersOfrWeeks = DaysToWeeks(NumberOfDays);
    
    cout << endl;

    cout << "Total Hours = " << NumberOfHours << endl;
    cout << "Total Days = " << NumberOfDays << endl;
    cout << "Total Weeks = " << NumbersOfrWeeks << endl;
    
    return 0;
}