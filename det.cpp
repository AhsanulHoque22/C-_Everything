#include<iostream>
using namespace std;

int main()
{
    int a11, a12, a13, a21, a22, a23, a31, a32, a33, d;

    cout<<"Enter a11: ";
    cin>> a11;
    cout<<"Enter a12: ";
    cin>> a12;
    cout<<"Enter a13: ";
    cin>> a13;
    cout<<"Enter a21: ";
    cin>> a21;
    cout<<"Enter a22: ";
    cin>> a22;
    cout<<"Enter a23: ";
    cin>> a23;
    cout<<"Enter a31: ";
    cin>> a31;
    cout<<"Enter a32: ";
    cin>> a32;
    cout<<"Enter a33: ";
    cin>> a33;

    d = (a11*((a22*a33) - (a23*a32))) - (a12*((a21*a33) - (a23*a31))) + (a13*((a21*a32) - (a22*a31)));

    cout<< "The det: " <<  d;
}
