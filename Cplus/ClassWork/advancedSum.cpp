#include <iostream>
#include <cmath>
using namespace std;
#define LIMIT 5

int main(){

    int counter = 0;
    int sum = 0;
    int num;

    while(counter  < LIMIT){
        cout<< "Enter num "  << counter+1 <<" : ";
        cin>>num;

        sum = sum + num;
        counter++;
    }

    if(sum < 1000){
        cout << "Sum is : "<< sum+1000 << endl;
        cout << "The average is : " << round(((sum+1000)/6.0)+0.5);
    }

    else{
        while(sum >= 1000){
            sum = sum - 300;
        }

        cout << "Required sum is : " << sum;
    }
    return 0;
}