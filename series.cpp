#include<iostream>
using namespace std;

int main()
{
    int n1, n2, n3, sum=0, a=1, b=2, c=3;
    cout<< "Enter n1, n2,n3: ";
    cin>> n1 >> n2 >> n3;

    cout<< "1.2.3 +2.3.4 + 3.4.5 + ... + "<< n1 <<"." << n2 <<"." << n3<< endl;

    while(a<=n1 && b<=n2 && c<=n3)
    {
        sum = sum + a*b*c;
        a=a+1; //a++
        b=b+1; //b++
        c=c+1; //c++
    }

    cout<< "Sum= " << sum <<endl;
}
