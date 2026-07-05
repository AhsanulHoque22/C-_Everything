#include<iostream>
#include<conio.h>
#include<iomanip>


using namespace std;

int main()
{
    int a;
    float f;
    double d;
    char ch;
    char name[20];
    int p = sizeof(a);
    int q =sizeof(f);
    int r = sizeof(d);
    int s = sizeof(ch);
    int t = sizeof(name);

    cout<< p<<endl;
    cout<< q<<endl;
    cout<< r<<endl;
    cout<< s<<endl;
    cout<< t<<endl;

    cin>>ch;

    char charU = toupper(ch);

    cout<< charU << endl;

    char charL = tolower(charU);

    cout<< charL << endl;


    int x,y;
    int sum = (x=20,y=30, sum=x+y);
    cout<<sum<<endl;


}
