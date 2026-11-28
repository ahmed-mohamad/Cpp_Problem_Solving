/* Write a program to calculate the task duration in seconds and print it on screen

Given the time duration of a task in the number of days, hours, minutes, and seconds. */

# include <iostream>

# include <cmath>

using namespace std;

struct stTaskDuration
{
    int NumberOfDays, NumberOfHours, NumberOfMinutes, NumberOfSeconds;
};

int ReadPositiveNumber(string Message)
{
    int Number;

    do
    {
        cout << Message << endl;
        cin >> Number;

    } while (Number <= 0);
    
    return Number;
}

stTaskDuration SecondsToTaskDuration(int TotalSeconds)
{
    stTaskDuration TaskDuration;

    const int SecondPerDays = 24 * 60 * 60;
    
    const int SecondPerHours = 60 * 60;
    
    const int SecondPerMinutes = 60;

    int Remainder = 0;

    TaskDuration.NumberOfDays = round(TotalSeconds / SecondPerDays);
    Remainder = TotalSeconds % SecondPerDays;

    TaskDuration.NumberOfHours = round(Remainder / SecondPerHours);
    Remainder = Remainder % SecondPerHours;

    TaskDuration.NumberOfMinutes = round(Remainder / SecondPerMinutes);
    Remainder = Remainder % SecondPerMinutes;

    TaskDuration.NumberOfSeconds = Remainder;

    return TaskDuration;

}

void PrintTaskDurationDetails(stTaskDuration TaskDuration)
{
    cout << TaskDuration.NumberOfDays << ":"
    << TaskDuration.NumberOfHours<< ":" 
    << TaskDuration.NumberOfMinutes << ":" 
    << TaskDuration.NumberOfSeconds << endl;
}

int main()
{
    int TotalSeconds = ReadPositiveNumber("Please Enter Total Seconds?");

    PrintTaskDurationDetails(SecondsToTaskDuration(TotalSeconds));
    
    return 0;
}