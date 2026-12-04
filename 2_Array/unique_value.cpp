#include<iostream>
using namespace std;

void unique(int arr[], int size){
    cout << "The unique values of the array : ";
    for(int i=0; i<size; i++){
        bool isUnique = true;
        for(int j=0; j<size; j++){
            if(i!=j && arr[i] == arr[j]){
                isUnique = false;
                break;
            }
        }
        if(isUnique){
            cout << arr[i];
        }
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

    unique(arr, n);
    return 0;
}