/* Write a program to ask the user to enter: Number1 ,  Number2 , OperationType

Then perform the calculation according to the Operation Type as follows:

• “+” : add the two numbers.

• “-” : Subtract the two numbers.

• “*” : Multiply the two numbers.

• “/” : Divide the two numbers. */

# include <iostream>

using namespace std;

enum enOperatationType{Add = '+' , Subtract = '-' , Multiply = '*' , Divide = '/'};

float ReadNumber(string Message)
{
    float Num; 

    cout << Message << endl;
    cin >> Num;

    return Num;
}

enOperatationType ReadOpType()
{
    char OperatorType;

    cout << "Please Enter Operation Type { + , - , * , / }?" << endl;
    cin >> OperatorType;

    return (enOperatationType)OperatorType;
}

float CalculateOperatation(float Number1 , float Number2 , enOperatationType OpType)
{
    switch (OpType)
    {
    case enOperatationType::Add:
        return Number1 + Number2;

    case enOperatationType::Subtract:
        return Number1 - Number2;

    case enOperatationType::Multiply:
        return Number1 * Number2;
        
    case enOperatationType::Divide:
        return Number1 / Number2;

    default:
        return Number1 + Number2;
    }
}

int main()
{
    float Number1 = ReadNumber("Please Enter the first Number?");
    float Number2 = ReadNumber("Please Enter the second Number?");

    enOperatationType OpType = ReadOpType();

    cout << Number1  << " " << (char)OpType << " " << Number2 << " = " << CalculateOperatation(Number1 , Number2 , OpType);

    return 0;
}