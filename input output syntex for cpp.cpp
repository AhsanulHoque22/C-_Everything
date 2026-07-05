#include<iostream>
#include<conio.h>
using namespace std;
int main()
{

    char s[]= "Ahsanul Hoque";
    cout<< s<< " is my name"<< endl;

    int a,b;
    cout<< "Enter 2 number:";
    cin>>a>>b;
    cout<<"Entered number is:"<<endl << a<<b <<endl;

    double numd;
    cout<< "Enter a double number:";
    cin>>numd;
    cout<<"Entered double number is:"<<endl << numd <<endl;

    float numf;
    cout<< "Enter a floating point number:";
    cin>>numf;
    cout<<"Entered floating point number is:"<<endl << numf<<endl;

    char numc;
    cout<< "Enter a character:";
    cin>>numc;
    cout<<"Entered character is:"<<endl << numc<<endl;

    char nums[20];
    cout<< "Enter a string:";
    cin>>nums;
    cout<<"Entered string is:"<<endl << nums<<endl;

    getch();
}
