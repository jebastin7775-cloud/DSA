#include<iostream>
using namespace std;

int linear_search(int arr[], int size, int target){
    for(int i=0; i<size; i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[100], n;
    cout << "Enter the number of elements : ";
    cin >> n;

    for(int i=0; i<n; i++){
        cout << "Enter the element : ";
        cin >> arr[i];
    }

    int target;
    cout << "Enter the target element : ";
    cin >> n;

    int pos = linear_search(arr, n, target);
    if(pos == -1){
        cout << "Element not found " << endl;
    }
    else{
        cout << "Element found in " << pos << endl;
    }
        
}