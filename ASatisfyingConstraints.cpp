#include<iostream>
using namespace std;

int main()
{
    int t =0; //number of test cases
    cin >> t;
    int n=0; //number of constraints
    cin >> n;

    int a[n], x, k=0;

    for(int i=0; i<n; i++)
    {
        cin >> a[i] >> x;


    //constraints
        if(a[i]==1)
    {
        if(k >= x)
        {
            return true;
        }

        else
        return false;
    }

    else if(a[i]==2)
    {
        if(k <= x)
        {
            return true;
        }

        else
        return false;
    }

    else if(a[i]==3)
    {
        if(k != x)
        {
            return true;
        }

        else
        return false;
    }

    else
    {
        cout << "invalid";
    }

    

    }
}