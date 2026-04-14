#include <iostream>

using namespace std;


int main(){
    int year = 2024;

    if(year % 4 == 0){
        //leap year first check

        //check for century years
        if(year % 100 == 0){
            if(year % 400 ==0){
                cout  << "Century year is leap year " << endl;
            }
        }
        else{
            cout << "Normal year is leap year" << endl;
        }
    }
    
    return 0;
}