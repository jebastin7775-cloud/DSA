#include<iostream>
using namespace std;

int main(){
    //1.Print the numbers
    // int n;
    // cout << "Enter the number : ";
    // cin >> n;

    // for(int i=1; i<=n; i++){
    //     cout << i << " ";
    // }

    //2.Sum of N natural numbers
    // int n;
    // cout << "Enter the number : ";
    // cin >> n;

    // int sum=0;
    // for(int i=1; i<=n; i++){
    //     sum += i;
    // }
    // cout << "The sum of the numbers are :" << sum << endl;

    //3.Sum of odd N natural numbers
    // int n;
    // cout << "Enter the number : ";
    // cin >> n;

    // int sum=0;
    // for(int i=1; i<=n ; i++){
    //     if(i%2 == 1){
    //         sum += i;
    //     }
    // }
    // cout << "The sum of the numbers are :" << sum << endl;

    //4.Check if prime
    // int n;
    // cout << "Enter the number : ";
    // cin >> n;

    // int isPrime = 0;
    // for(int i=2; i<n; i++){
    //     if(n%i == 0){
    //         isPrime = 1;
    //         break;
    //     }
    // }
    // if(isPrime == 1){
    //     cout << n << " is not a prime number" << endl;
    // }
    // else{
    //     cout << n << " is a prime number" << endl;
    // }

    //Factorial of N numbers 
     int n;
    cout << "Enter the number : ";
    cin >> n;

    int fact = 1;
    for(int i=1; i<=n; i++){
        fact *= i;
    }
    cout << "The factorial of " << n << " is " << fact << endl;



    return 0;

}