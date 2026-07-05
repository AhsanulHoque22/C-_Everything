#include<iostream>
#include<math.h>
using namespace std;

int main()
{
    int n, sum=0;
    int reverse=0;
    cout << "Enter a number: ";
    cin >> n;

    while(n>0){
        int lastdigit= n%10;
        reverse = reverse*10 + lastdigit;
        n= n/10;
    }

    cout<< "The reversed number: " << reverse << endl;

    int original=n;

    while(n>0){
        int lastdigit= n%10;
        sum = sum + pow(lastdigit,3);
        n= n/10;
    }
    
    if(sum==original){
        cout << "The given number is an Armstrong number." <<endl;
    }

    else{
        cout << "The given number is not an Armstrong number." <<endl;
    }

    return 0;

}