//check if the number is even or odd

#include<iostream>
using namespace std;
int main()
{
    int n; //declaration
    cout<<"Enter an integer:";
    cin>> n;

    if(n%2==0){
        //n=n+1;
        cout<< n << "is even";
    }
    else{
        cout<< n << "is odd";
    }

}


// even => n%2==0
