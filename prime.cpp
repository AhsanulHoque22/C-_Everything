#include<iostream>
using namespace std;
int main()
{
    int a, b, i, j;
    cout<< "Enter the range:";
    cin >> a >> b;

    cout<< "The prime numbers form " << a << " to " << b << " are: " << endl;
    for(i = a ; i <= b ; i++) {
        for (j = 2 ; j < i ; j++ ){
            if(i % j == 0){
                break;
            }
        }

        if(j== i){
            cout << i << endl;
        }
    }

}
