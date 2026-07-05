#include<iostream>

using namespace std;

int main()
{
    int n, i, fact=1;

    cout<< "Enter the number";
    cin>> n;

    if(n<0)
    {
        cout<<"Error! Factorial of a negative number doesn't exist!";
    }

    else if(n==0)
    {
        cout<<n;
    }

    else if(n==1)
    {
        cout<<"1";
    }

    else
    {
        for(i=2; i<=n; i++)
            {
                fact=fact* i;
    }
        cout<< "Factorial of " << n << " is = " << fact;
    }

}
