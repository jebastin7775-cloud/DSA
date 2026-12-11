#include<iostream>
#include<climits>
using namespace std;

int max_array(int arr[], int n){
    int curSum = arr[0];
    int maxSum = arr[0];

    for(int i=0; i<n; i++){
        curSum = max(arr[i], curSum + arr[i]);
        maxSum = max(maxSum, curSum);
    }
    cout << "The maxium sum of sub array is : " << maxSum << endl;
    return 0;
}

int main(){
     int arr[100], n;
    cout << "Enter the number of elements : ";
    cin >> n;

    for(int i=0; i<n; i++){
        cout << "Enter the element : ";
        cin >> arr[i];
    }
    max_array(arr, n);

    return 0;
}