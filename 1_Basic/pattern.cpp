#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number : ";
    cin >> n;

    // for(int i=1; i<=n; i++){
    //     char ch = 'A';
    //     for(int j=1; j<=n; j++){
    //         cout << ch;
    //         ch += 1;
    //     }
    //     cout << endl;
    // }

    // int num = 1;
    // for(int i=1; i<=n; i++){
    //     for(int j=1; j<=n; j++){
    //         cout << num << " ";
    //         num += 1;
    //     }
    //     cout << endl;
    // }

    //Floyd's Pattern
    // char ch='A';
    // for(int i=1; i<=n; i++){
    //     char x = ch;
    //     for(char j = x; j >= 'A'; j--){
    //         cout << j << " ";
    //     }
    //     cout << endl;
    //     ch++;
    // }

    //Inverted Traingle
    // for(int i=0; i<n; i++){
    //     for(int j = 0; j<i; j++){
    //         cout << " ";
    //     }

    //     for(int j=0; j < n-i; j++){
    //         cout << i+1;
    //     }
    //     cout << endl;
    //}

//     for(int i=0; i<n; i++){
//         for(int j = 0; j<n-i; j++){
//             cout << " ";
//         }

//         for(int k=0; k <=i; k++){
//             cout << k+1;
//         }

//         for(int l=i; l>0; l--){
//             cout << l;
//         }
//         cout << endl;
// }

// for(int i=0; i<n; i++){
//         for(int j = 0; j<n-i; j++){
//             cout << " ";
//         }

//         for(int k=0; k <=i; k++){
//             cout << '*';
//         }

//         for(int l=i; l>0; l--){
//             cout << '*';
//         }
//         cout << endl;
// }

return 0;
}