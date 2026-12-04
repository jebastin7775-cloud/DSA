#include<iostream>
using namespace std;

void intersect(int arr1[], int arr2[], int size1, int size2){
    for(int i=0; i<size1; i++){
        bool found = false;
        for(int j=0; j<size2; j++){
            if(arr1[i] == arr2[j]){
                found = true;
                break;
            }
            
        }
        bool isUnique = true;
        for(int k=0; k<i; k++){
            if(arr1[i] == arr1[k]){
                isUnique = false;
            }
        }
        if(found && isUnique){
            cout << arr1[i] << " ";
        }
    }
}

int create_array(int arr[]){
    int n;
    cout << "Enter the number of elements : ";
    cin >> n;

    for(int i=0; i<n; i++){
        cout << "Enter the element : ";
        cin >> arr[i];
    }
    return n;
}

int main(){
    int arr1[100], arr2[100];

    int size1 = create_array(arr1);
    cout << endl;
    int size2 = create_array(arr2);
    cout << endl;

    cout << " Intersection of two array : ";
    intersect(arr1, arr2, size1, size2);
    
    return 0;
}