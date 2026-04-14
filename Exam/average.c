#include <stdio.h>

int main(){

    float num;
    float sum = 0; 
    
    printf("Enter grades: \n \t");

    do
    {
        /* code */
        
        scanf("%f \t", &num);
        sum += num;

    } while (num != 0);
    
    printf("Sum: %f", sum);


    return 0;
}