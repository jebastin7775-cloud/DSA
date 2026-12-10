#include<iostream>
using namespace std;

void sub_array(int arr[], int n){
    for(int start=0; start<n; start++){
        for(int end=start; end<n; end++){
            for(int i=start; i<=end; i++){
                cout << arr[i] << " ";
            }
        }
        cout << endl;
    }
}

int main(){
     int arr[100], n;
    cout << "Enter the number of elements : ";
    cin >> n;

    for(int i=0; i<n; i++){
        cout << "Enter the element : ";
        cin >> arr[i];
    }
    cout << "The sub arrays : " << endl;
    sub_array(arr, n);
    return 0;
}