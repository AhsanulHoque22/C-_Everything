#include<iostream>
#include<climits>

using namespace std;

int main()
{
    int n;
    cout<< "Enter the number of elements in the array";
    cin>> n;
    int arr[n];

    cout << "Enter the elements: ";

    for(int i=0; i<n; i++){
        cin>> arr[i];
    }

    cout << "The Elements you entered: "; 

    for(int i=0; i<n; i++){
        cout<< arr[i] << " ";
    }

    int maxNo = arr[0];
    int minNo = arr[0];

    for (int i=0; i<n; i++){
        maxNo = max (maxNo, arr[i]);
    }

    for (int i=0; i<n; i++){
        minNo = min (minNo, arr[i]);
    }

    cout << endl;

    cout<< "Maximum Number is: " << maxNo << " and " << "Minimum Number is: " << minNo ;

    return 0;

}