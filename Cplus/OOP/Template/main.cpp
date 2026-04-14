#include <iostream>

using namespace std;

template <typename T> 
T add (T a, T b){
    return a + b;
}

template <typename T>
T multiply(T a, T b){
    return a * b;
}

int main(){

    int sum = add(1, 3);
    int multiple = multiply(1, 3);
    cout << multiple;
    return 0;
}