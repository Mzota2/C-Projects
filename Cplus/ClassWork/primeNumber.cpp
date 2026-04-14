#include <iostream>
#include <math.h>
using namespace std;

int main(){

    int pnum, i, j;

    cout << "Enter number: ";
    cin >> pnum;

    cout << endl;


    for (i = 2; i < pnum; i++)
    {
        /* code */

        if(i > 2){
            
            for (j = 2; j < i; j++)
            {
                /* code */
                if(i % j == 0){
                    break;
                }
            }

            if(j == i){
                cout << j << " is prime" << endl;
            }
            
        }

    }

    
    return 0;

}