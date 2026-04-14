#include <iostream>

using namespace std;

int main(){
    bool checkFound = false;
    int a[2];
    int c, b;

    a[0]= 1;
    a[1] = 2;

    int arrayFi[20];

    arrayFi[0]= a[0];
    arrayFi[1] = a[1];

   cout << "Enter the fibonacci number you want to find its index: " ;
   cin >> c;
   

   for (int i = 2; i < 20; i++)
   {
    /* code */

    arrayFi[i] = arrayFi[i-2] + arrayFi[i-1];
    if(c == arrayFi[i]){
        cout << i+1 <<endl;
        checkFound= true;
        break;
    }
    
   }

   if(!checkFound){
    cout << "Value is not a fibonnaci number";
    
   }


   
    
}