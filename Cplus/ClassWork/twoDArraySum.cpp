#include <iostream>

using namespace std;

int main(){
    int sum = 0;
    int numArr[2][5];

    int num = 0;

    for (int i = 0; i <= 1; i++)
    {
        /* code */
        for (int j = 0; j <= 4; j++)
        {
            /* code */
            numArr[i][j] = num+1;
            int element = numArr[i][j];
            sum = sum + element;

            num++;
        }
        
    }

    cout << "Sum is : " << sum;
    
}