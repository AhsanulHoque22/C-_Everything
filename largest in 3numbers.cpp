#include<iostream>
using namespace std;

int main()
{
    int n1, n2, n3;

    while(1){

    //input 3 number
    cout<< "Enter three numbers: ";
    cin>> n1>>n2>>n3;


    //condition for n1 to be largest
    if(n1>=n2 && n1>=n3)
    {
        cout<<"Largest number: " << n1 <<endl;
    }

    //condition for n2 to be largest
    else if(n2>=n3 && n2>=n3)
    {
        cout<<"Largest number: " << n2 <<endl;
    }

    //condition for n3 to be largest
    else
    {
        cout<<"Largest number: " << n3 << endl;
    }

    }
}
