#include<iostream>
using namespace std;

int main()
{
    int a1, b1, c1, a2, b2, c2, r;

    cout<< "The vector is int the form : a1i+ b1j + c1k  and a2i + b2j + c2k" << endl;
    cout<< "Enter a1, b1, c1, a2, b2, c2";

    cin>> a1>> b1>> c1>> a2>> b2>> c2;

    r= (a1*a2) + (b1*b2) + (c1*c2);


    cout<< "Dot product = " << r;



}
