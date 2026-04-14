#include <iostream>

using namespace std;

int main(){
    int num, num1, num2, num3;
    bool isSorted = false;
    int count = 0;
    int swaps =0;

    cout << "Enter numbers" << endl;
    cout << "Num 1: ";
    cin >> num1;

    cout <<"Num 2: ";
    cin >> num2;

    cout <<"Num 3: ";
    cin >> num3;

    if(num1 > num2){
        int temp = num2;
        num2 = num1;
        num1 = temp; 
    }
    if(num1 > num3){
        int temp = num3;
        num3 = num1;
        num1 = temp;
    }

    if(num2 > num3){
        int temp = num3;
        num3 = num2;
        num2 = temp;
        
    }
    
   

    cout << num1 << " " <<num2 <<" " <<num3;


    

   
   return 0;
    
}