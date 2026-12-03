#include<iostream>
using namespace std;

int fact(int n){
    int fact = 1;
    for(int i=1; i<=n; i++){
        fact *= i;
    }
    return fact;
}

int digitSum(int num){
    int sum = 0;
    while(num != 0){
        int n = num % 10;
        sum += n;
        num /= 10;
    }
    cout << "The sum of the digits of is : " << sum << endl;
    return 0;
}

int nCr(int n, int r){
    int factn = fact(n);
    int factr = fact(r);
    int factnmr = fact(n-r);

    return factn/(factr * factnmr);
}

int isPrime(int n){
    for(int i=2; i*i < n; i++){
        if(n%i == 0){
            break;
        }
        else{
            return 1;
        }
    }
}

int printPrime(int num){
    cout << '2' << " ";
    for(int i=1; i<=num; i++){
        if(isPrime(i) == 1){
            cout << i << " ";
        }
    }
    return 0;

}

int fibo(int n){
    int num1=0;
    int num2=1;
    int next_num;
    int i=0;
    cout << num1 << " " << num2 << " ";

    while(i<n){
        next_num = num1+num2;
        cout << next_num << " ";
        num1 = num2;
        num2 = next_num;
        i++;
    }
}

int main(){
    int n;
    cout << "Enter the number : ";
    cin >> n;

    //fact(n);

    //digitSum(n);

    // int result = nCr(5, 2);
    // cout << result;

    //isPrime(n);

    //printPrime(n);

    fibo(n);
}