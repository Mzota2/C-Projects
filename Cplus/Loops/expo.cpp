#include <iostream>

using namespace std;

double expo(double base, int power){

    double result = 1;
    for (int i = 0; i < power; i++)

    {
        result = result * base;
        /* code */
    }

    return result;
}

int main(){
    cout << expo(4,2) << endl;
    return 0;
}