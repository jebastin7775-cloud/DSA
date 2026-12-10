#include<iostream>
#include<climits>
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

void max_sub(int arr[], int n){
    int maxSum = INT_MIN;
    for(int start=0; start<n; start++){
        int curSum = 0;
        for(int end=start; end<n; end++){
            curSum += arr[end];
            maxSum = max(curSum, maxSum);
        }
        cout << endl;
    }
    cout <<  maxSum << endl;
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
    cout << "The maxmium sum of sub arrays : ";
    max_sub(arr, n);
    return 0;
}