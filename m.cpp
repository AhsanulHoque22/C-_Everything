#include <iostream>
using namespace std;

int main()
{
    int i, n;
    cout << "Enter a positive integer: ";
    cin >> n;

    if (n == 0 || n == 1){
        cout<< "Not a prime number.";
    }
    for (i = 2; i <= n/2; ++i){
        if (n % i == 0){
            cout<< "Not a prime number.";
            break;
        }
        else{
            cout << n << " a prime number.";
            break;
        }
    }
}
