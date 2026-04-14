#include <iostream>

using namespace std;

int main(){
    int x = 6, *y;
     y = &x; 
     x = 7;

    cout << *y << endl;

    return 0;
}