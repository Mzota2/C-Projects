#include <iostream>

using namespace std;

int main(){

    int num;

    cout <<"Enter a natural number in the range 5 -10: ";

    cin >> num;

    num < 5 || num > 10? cout << "The number is out of range" << endl :
        num % 2 == 0?
            cout << "The number is even and is " << num << endl:
                cout << "The number is odd and is " << num << endl;
    
    return 0;
}