#include <stdio.h>

int main(){

    int i, j;

    for (i = 2; i < 100; i++)
    {
        /* code */

        for (j = 2; j <= (i/j); j++)
        
            /* code */
            if(!(i%j)){
                break;
            }
            
            if(j > (i/j)){
                printf("%d \n", i);
            }
        
        
    }
    
    return 0;
}