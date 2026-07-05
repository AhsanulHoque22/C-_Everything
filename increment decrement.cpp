#include<iostream>
#include<conio.h>
#include<iomanip>

using namespace std;

int main()
{
    int x1,y1,x2,y2;

    x1=3;
    y1= x1++;
    cout<<x1<<endl;
    cout<<y1<<endl;

    x2=3;
    y2= ++x2;
    cout<<x2<<endl;
    //y2= ++x2;
    cout<<y2<<endl;

    getch();

}
