#include<iostream>
#include<climits>
using namespace std;

int index_max_min(int arr[], int size){
    int min_index = 0;
    int max_index = 0;
    
    int smallest = INT_MAX;
    for(int i=0; i<size; i++){
        if(arr[i] < smallest){
            smallest = arr[i];
            min_index = i+1;
        }

    }

    int largest = INT_MIN;
    for(int i=0; i<size; i++){
        if(arr[i] > largest){
            largest = arr[i];
            max_index = i+1;
        }
    }
    
    cout << "The index of smallest element is : " << min_index << endl;
    cout << "The index of largest element is : " << max_index << endl;
    return 0;

}

int main(){
    int arr[] = {10, 72, 3, 18, 50};
    int size = 5;

    int smallest = INT_MAX;
    for(int i=0; i<size; i++){
        if(arr[i] < smallest){
            smallest = arr[i];
        }

    }

    int largest = INT_MIN;
    for(int i=0; i<size; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }

    }

    cout << "The smallest element is : " << smallest << endl;
    cout << "The largest element is : " << largest << endl;
    index_max_min(arr, size);
    return 0;

}