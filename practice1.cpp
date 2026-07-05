#include<iostream>
using namespace std;
int main()
{
    //B=Bangla
    //E=English
    //M= Math
    //P= Physics
    //C = Chemistry

    float B,E,M,P,C, Total, Average, Percentage;

    cout<< "Enter the obtained mark in Bangla: " ;
    cin>> B;
    cout<< "Enter the obtained mark in English: " ;
    cin>> E;
    cout<< "Enter the obtained mark in Math: " ;
    cin>> M;
    cout<< "Enter the obtained mark in Physics: " ;
    cin>> P;
    cout<< "Enter the obtained mark in Chemistry: " ;
    cin>> C;

    Total = B+E+M+P+C;
    Average= (Total)/5;
    Percentage = (Total/500)*100;

    cout<<"Total marks:" << Total<< endl;
    cout<<"Average marks:" << Average << endl;
    cout<<"Parcentage:" << Percentage << endl;


}


/*
integer = .....,-3,-2,-1,0,1,2,3,...... = int
float = 1.22229999999933
double = 2.334422
long
long long
character = char

*/
