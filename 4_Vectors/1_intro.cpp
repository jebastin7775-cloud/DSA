#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec = {1, 2, 3, 4, 5};
    
    cout << vec.size() << endl;

    for(int val : vec){
        cout << val << " ";
    }
    cout << endl;

    vec.pop_back();
    cout << vec.front() << endl;
    cout << vec.back() << endl;
    vec.push_back(9);
    cout << vec.at(3) << endl;

    return 0;
}