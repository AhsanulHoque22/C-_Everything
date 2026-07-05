#include<iostream>
using namespace std;

int main()
{

    int a1, b1, c1, a2, b2, c2, x, y , z;
    cout<< "The vector is in the form : a1i+ b1j + c1k  and a2i + b2j + c2k" << endl;
    cout<< "Enter a1, b1, c1, a2, b2, c2: ";

    cin>> a1>> b1>> c1>> a2>> b2>> c2;

    x= (b1*c2) - (b2*c1);
    y= (a2*c1) - (a1*c2);
    z= (a1*b2) - (b1*a2);

    cout << x << "i+" << y << "j+" << z << "k" ;

}
