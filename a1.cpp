#include<iostream>
using namespace std;



int main()
{
    int t, n, max = -1, min =1000000;
    int count = 0 ;
    
    cin >> t;

    for(int r = 1 ; r <= t ; r++)
    {
        cin >> n;
        char s[n];
        for(int i =0; i<n; i++)
        {
            cin >> s[i];
        }

        for(int j=0; j<n; j++)
        {
            //cout << s[j];
            if(s[j] == 'B')
            {
                count ++;
            }
        }

        int a[count];

        for(int k =0; k<count; k++)
        {
            a[k] = 0;
        }

        int l=0;

        for(int j=0; j<n; j++)
        {
            //cout << s[j];
            if(s[j] == 'B')
            {
                a[l] = j;
                l++;
            }
        }

        for(int o =0; o<count; o++)
        {
            if(a[o] > max)
            {
                max = a[o];
            }
            if(a[o] < min)
            {
                min = a[o];
            }
        }

        cout << (max - min + 1) << endl;

    }

}
