/* Write a program to calculate the task duration in seconds and print it on screen

Given the time duration of a task in the number of days, hours, minutes, and seconds. */

# include <iostream>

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

stTaskDuration ReadTaskDuration()
{
    stTaskDuration TaskDuration;
   
    TaskDuration.NumberOfDays = ReadPositiveNumber("Please Enter Number of Days?");

    TaskDuration.NumberOfHours = ReadPositiveNumber("Please Enter Number of Hours?");

    TaskDuration.NumberOfMinutes = ReadPositiveNumber("Please Enter Number of Minutes?");

    TaskDuration.NumberOfSeconds = ReadPositiveNumber("Please Enter Number of Seconds?");
   
    return TaskDuration;
}

int TaskDurationInSeconds(stTaskDuration TaskDuration)
{
    int DurationInSeconds = 0;

    DurationInSeconds = TaskDuration.NumberOfDays * 24 * 60 * 60;

    DurationInSeconds += TaskDuration.NumberOfHours * 60 * 60;

    DurationInSeconds += TaskDuration.NumberOfMinutes * 60;

    DurationInSeconds += TaskDuration.NumberOfSeconds;

    return DurationInSeconds;
}

int main()
{
    cout << "\nTask Duration In Seconds = " << TaskDurationInSeconds(ReadTaskDuration());

    return 0;
}