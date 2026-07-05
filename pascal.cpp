//1(0C0)
//1(1C0) 1(1C1)
//1(2C0) 2(2C1) 1(2C2)
//1(3C0) 3(3C1) 3(3C2) 1(3C3)
//1(4C0) 4(4C1) 6(4C2) 4(4C3) 1(4C4)

//iCj = fact(i)/fact(j)*fact(i-j)

#include<iostream>
using namespace std;

int fact(int n){
    int factorial=1;
    for(int i=2; i<n; i++){
        factorial *= i;
    }
    return factorial;
}

int main()
{
    int n;
    cout<<"Enter the number of rows: ";
    cin>>n;

    for(int i=0; i<=n; i++){
        for(int j=0; j<=i; j++){
            cout<< fact(i)/(fact(j)*fact(i-j))<< " ";
        }
        cout<<endl;
    }
}