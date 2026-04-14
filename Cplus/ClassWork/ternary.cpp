#include <iostream>

using namespace std;

int main(){
    int n;

    cout << "Please enter a value of n :" ;
    cin >> n;
    cout << endl;

    // if(n%2 ==0){
    //     cout << n << " is an even number" << endl;
    // }
    // else{..
    //     cout << n << " is an odd number" << endl;

    // }

    n % 2==0? cout << n << " is an even number" : cout << n << " is an odd number";

    return 0;
}