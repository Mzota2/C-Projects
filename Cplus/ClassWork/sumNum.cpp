#include <iostream>

using namespace std;

int main(){

    long sum = 0;

    for (int i = 1; i <= 100; i++)
    {
        /* code */
        sum = sum + i;
    }

    cout << "The sum of the first 100 numbers is : " << sum << endl << endl;

     for (int i = 10; i <= 100; i++)
    {
        /* code */
        if(i % 10 == 0){
            cout << i << " is a multiple of 10 in the range 10 - 100" << endl;
        }
    }
    

    return 0;
}