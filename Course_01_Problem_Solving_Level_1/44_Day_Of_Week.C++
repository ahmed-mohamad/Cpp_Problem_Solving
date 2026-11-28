/* Write a program to ask the user to enter: Day

Then print the day as follows:

• 1 Print Sunday

• 2 Print Monday

• 3 Print Tuesday

• 4 Print Wednesday

• 5 Print Thursday

• 6 Print Friday

• 7 Print Saturday

• Otherwise print "Wrong Day" and ask the use to enter the day again. */

# include <iostream>

using namespace std;

enum enDayOfWeek { Sun = 1, Mon, Tue, Wed, Thu, Fri, Sat };

void ShowWeekDayMenu()
{
    cout << "**************************" << endl;
    cout << "        Week Days         " << endl;
    cout << "**************************" << endl;
    cout << "1: Saturday" << endl;
    cout << "2: Sunday" << endl;
    cout << "3: Monday" << endl;
    cout << "4: Tuesday" << endl;
    cout << "5: Wednesday" << endl;
    cout << "6: Thursday" << endl;
    cout << "7: Friday" << endl;
    cout << "**************************" << endl;
}

int ReadNUmberInRange(string Message, int From, int To)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;

    } while (Number < From || Number > To);

    return Number;
}

enDayOfWeek ReadDayOfWeek()
{
    return (enDayOfWeek) ReadNUmberInRange("Please Enter the Number of Day?", 1 , 7);
}

string GetDayOfWeek(enDayOfWeek Day)
{
    switch (Day)
    {
    case enDayOfWeek::Sun:
        return "Sunday";

    case enDayOfWeek::Mon:
        return "Monday";

    case enDayOfWeek::Tue:
        return "Tuesday";

    case enDayOfWeek::Wed:
        return "Wednesday";

    case enDayOfWeek::Thu:
        return "Thursday";

    case enDayOfWeek::Fri:
        return "Friday";

    case enDayOfWeek::Sat:
        return "Saturday";

    default:
        return "Not a Valid Day";
    }
}

int main()
{
    ShowWeekDayMenu();
    cout << "Today is " << GetDayOfWeek(ReadDayOfWeek());

    return 0;
}
