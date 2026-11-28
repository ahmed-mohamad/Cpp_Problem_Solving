/* Write a program to ask the user to enter: Month

Then print the day as follows:

• 1 Print January

• 2 Print February

• 3 Print March

• 4 Print April

• 5 Print May

• 6 Print June

• 7 Print July

• 8 Print August

• 9 Print September

• 10 Print October

• 11 Print November

• 12 December

• Otherwise print "Wrong Month" and ask the use to enter the Month again. */

# include <iostream>

using namespace std;

enum enMonthOfYear{Jan = 1 , Feb , Mar , Apr , May , Jun , Jul , Aug , Sep , Oct , Nov , Dec};

void ShowMonthsMenu()
{
    cout << "****************************" << endl;
    cout << "        year Months         " << endl;
    cout << "****************************" << endl;
    cout << "1: January" << endl;
    cout << "2: February" << endl;
    cout << "3: March" << endl;
    cout << "4: April" << endl;
    cout << "5: May" << endl;
    cout << "6: June" << endl;
    cout << "7: July" << endl;
    cout << "8: August" << endl;
    cout << "9: September" << endl;
    cout << "10: October" << endl;
    cout << "11: November" << endl;
    cout << "12: December" << endl;
    cout << "****************************" << endl;
}

int ReadNumberInRange(string Message, int From, int To)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;

    } while (Number < From || Number > To);

    return Number;
}

enMonthOfYear ReadMonthOfYear()
{
    return (enMonthOfYear) ReadNumberInRange("Please Enter the Number of Months?" , 1 , 12);
}

string GetMonthOfYear(enMonthOfYear month)
{
    switch(month)
    {
    case enMonthOfYear::Jan:
        return "January";

    case enMonthOfYear::Mar:
        return "March";

    case enMonthOfYear::Apr:
        return "April";

    case enMonthOfYear::May:
        return "May";

    case enMonthOfYear::Jun:
        return "June";

    case enMonthOfYear::Jul:
        return "July";

    case enMonthOfYear::Aug:
        return "August";

    case enMonthOfYear::Sep:
        return "September";

    case enMonthOfYear::Oct:
        return "October";

    case enMonthOfYear::Nov:
        return "November";

    case enMonthOfYear::Dec:
        return "December";

    default:
        return "Not a Month";
    }
}

int main()
{
    ShowMonthsMenu();
    cout << "Month is " <<  GetMonthOfYear(ReadMonthOfYear());
    
    return 0;
}