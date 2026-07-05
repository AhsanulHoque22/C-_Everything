#include<iostream>
#include<stdio.h>
using namespace std;

int main()
{
    int divisor, dividend;
    float qoutient;
    int remainder;
    cout<< "Enter dividend: ";
    cin>> dividend;

    cout<<"Enter divisor: ";
    cin>> divisor;

    qoutient = dividend / divisor;
    remainder = dividend % divisor;

    cout<<"Quotient="<< qoutient <<endl;
    printf("Remainder = %d\n", remainder);

    return 0;
}
