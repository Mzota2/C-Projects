#include <stdio.h>

int main(){
    int i , j;

    for ( i = 2; i < 10; i++){
        /* code */
        for ( j= 2; j <= (i/j); j++)

        //printf("i : %d , j : %d \n", i, j);
        // /* code */
        if(!(i%j)){
            break; //if factor is found not prime
        }
        
        if(j > (i/j)){
            printf("i : %d , j : %d \n", i, j);
            printf("--------------- \n"); 
            printf("%d is a prime number \n", i);
        
        }
        
    }
    

    return 0;
}