#include <iostream>
using namespace std ;

int main(){


    //initialises the value of i to 1
    //the code checks if value of i is less than 10 
    // if true it runs the inner for loop
  for (int i = 1; i < 10; i++){
        /* code */


       //the inner for loop initialises j to zero
       //it checks if j is less than i;
       //the for loop runs until the value of j is greater than i by incrementing it, then it breaks
        for (int j = 0; j < i; j++)
        {
            /* code */
             cout << ".";
        }

        //a line is skipped after each break
        cout << "\n";
        
    }
    
    return 0;

}

  