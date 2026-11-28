/* A restaurant charges 10% services fee and 16% sales tax.

Write a program to read a BillValue and add service fee and sales tax to it, and print the TotalBill on the screen. */

# include <iostream>

using namespace std;

float ReadPositiveNumber(string Message)
{
    float Number;

    cout << Message << endl;
    cin >> Number;

    return Number;
}

float CalculateitWithServicesFee(int BillValue)
{
    int TotalBill;

    TotalBill = BillValue * 1.1;

    return TotalBill;

}

float CalculateitWithSalesTax(int TotalBill)
{
    float Total;

    Total = CalculateitWithServicesFee(TotalBill) * 1.16;
  
    return Total;
}

void PrintTotalBill(float TotalBill)
{
    cout << "\nTotalBill After ServicesFee and SalesTax = " << TotalBill << endl;
}

int main()
{
    float TotalBill = ReadPositiveNumber("Please Enter your Bill Value?");

    PrintTotalBill(CalculateitWithSalesTax(TotalBill));
    
    return 0;
}