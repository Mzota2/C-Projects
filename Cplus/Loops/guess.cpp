#include <iostream>

using namespace std;

#define MAX_ATTEMPTS 5

int main(){

    double guess, answer, attempts;
    answer = 5;
    attempts = 0;



    while(guess != answer && attempts != MAX_ATTEMPTS){
        cout<<"Guess a number" << endl;
        cin>> guess;
        attempts++;
    }
}