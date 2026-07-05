#include<iostream>
using namespace std;

int main()
{
    int row , col, i, j, n;

    cin>> row>> col;

    for(i=1; i<= row ; i++){
        for(j=1; j<= col; j++){
            cout<< "*";
        }
        cout<<endl;
    }

    cout<< endl;

    for(i=1; i<=row; i++){
        for(j=1; j<=col; j++){
            if(i==1 || i == row || j==1 || j==col){
                cout<< "*";
            }
            else{
                cout << " ";
            }
        }

        cout << endl;
    }

    cout<< endl;

    cout<< "Enter the number of layers for the pyramid: " ;
    cin>> n;

    for(i=1; i<=n ; i++){
        for(j=1; j<=n; j++){
            if(j<=n-i){
                cout << " ";
            }
            else{
                cout<< "*";
            }
        }
        cout<< endl;
    }

    cout<< endl;

    for(i=1; i<=n; i--){
        for(j=1; j<=i; j++){
            cout<< "*";
        }

        cout<< endl;
    }

    return 0;
}