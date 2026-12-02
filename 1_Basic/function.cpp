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

int main(){
    int n;
    cout << "Enter the number : ";
    cin >> n;

    //fact(n);

    //digitSum(n);

    int result = nCr(5, 2);
    cout << result;


}