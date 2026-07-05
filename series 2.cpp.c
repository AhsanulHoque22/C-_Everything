#include<iostream>
using namespace std;

int main()
{
    int n1, n2, sum=0, a=1, b=2;
    cout<< "Enter n1, n2: ";
    cin>> n1 >> n2 >> n3;

    cout<< "1.2 +2.3 + 3.4 + ... + "<< n1 <<"." << n2 << endl;

    while(a<n1 && b<n2)
    {
        sum = sum + a*b;
        a=a+1;
        b=b+1;
    }

    cout<< "Sum= " << sum <<endl;
}

