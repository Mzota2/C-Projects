#include <iostream>

using namespace std;
#define LENGTH 11
#define MIN 10;

int main(){

    int numArr[LENGTH];

    cout << "Consecutive natural numbers between 10 & 20 are: " << endl;

    for (int i = 0; i < LENGTH; i++)
    {
        /* code */
        numArr[i] = i+MIN;
        cout <<"numbers " << "[" <<i << "]" << " = " << numArr[i]<< endl;
    }
    
    return 0;
}