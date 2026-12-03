#include<iostream>
using namespace std;

int binary(int n){
    int rem, ans=0, pow=1 ;
    while(n > 0){
        rem = n%2;
        n /= 2;
        ans += rem*pow;
        pow *= 10;
    }
    return ans;
}

int decimal(int n){
    int rem, ans=0, pow=1;
    while(n != 0){
        rem = n%10;
        n /= 10;
        ans += rem*pow;
        pow *= 2;
    }
    return ans;
}

int main(){
    int n;
    cout << "Enter the number : ";
    cin >> n;

    //cout << "The binary representation is : " << binary(n);
    cout << "The decimal representation is : " << decimal(n);


}