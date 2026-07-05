//showpoint
//noshowpoint
//setprecision
//fixed
//setw()

#include<iostream>
#include<conio.h>
#include<iomanip>

using namespace std;

int main()
{
    float a,b,sum=0,sub=0, prod=1, dev=1;

    cout<<"Enter a and b: ";
    cin>>a>>b;

    sum= a+b;
    sub= a-b;
    prod= a*b;
    dev= a/b;

    cout << setw(10) << "Sum is: " << sum << endl;

    cout << showpoint << fixed << setprecision(2);

    cout << setw(10) << "Sub is: " << sub << endl;

    cout << noshowpoint;

    cout << setw(10) << "Prod is: " << prod << endl;
    cout << setw(10) << "Dev is: " << dev << endl;

    getch();



}


