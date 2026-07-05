#include<iostream>
using namespace std;

int main()
{
    int n, sum=0, a=1;
    cout<< "Enter n: ";
    cin>> n;

    cout<< "1^3 +2^3 + 3^3 + ... + "<< n << "^3" <<endl;

    while(a<=n)
    {
        sum = sum + a*a*a;
        a=a+1;
    }

    cout<< "Sum= " << sum <<endl;
}


