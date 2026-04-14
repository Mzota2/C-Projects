#include <iostream>

using namespace std;

int fibonacci(int n){
    if(n==1){
        return 0;
    }
    if(n == 2){
        return 1;
    }

    else{
        int result = fibonacci(n-2) + fibonacci(n-1);
        return result;
    }
}

int main(){

    for (int i = 1; i <= 5; i++)
    {
        /* code */
         int result = fibonacci(i);
         cout << result << "\t";
    }

    return 0;

}