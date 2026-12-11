#include<iostream>
#include<climits>
using namespace std;

void pairSum(int arr[], int n, int target){
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if((arr[i] + arr[j]) == target){
                cout << arr[i] << " " << arr[j] << endl;
            }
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

    int target;
    cout << "Enter the target element : ";
    cin >> target; 

    pairSum(arr, n, target);

    return 0;
}