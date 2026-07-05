#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
    int Year;
    cout<< "Enter the Year: ";
    cin>> Year;

    if(Year%4==0 && Year%10!=0)
        cout<< "Leap Year" << endl;

    else if (Year%400==0)
        cout<< "Leap Year" << endl;
    else
        cout<< "Not Leap Year" << endl;

    getch();
}
