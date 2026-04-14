#include <stdio.h>
#include <stdbool.h>


double average();

double sum();

int main(){

    
    int count = 0;
    char proceed = 'y';
    double elements = 0;

    double newElement ;
    double result;

    double summation;

    while(proceed == 'y'){
        printf("Enter a number: ");
        scanf("%lf", &newElement);
    
        elements = elements + newElement;

        count++; //counter

        //checks if counter is more than 2
         if(count >= 2){
            
            printf("Do you want to add another number (y|n): \n");
            scanf(" %c", &proceed);
        }

        
    }

    printf(" %f \n", summation);
    printf(" %d \n", count);

    result = average(elements, count);

    printf("Average: %f", result);

    return 0;
}


double average(double elements, int count){
    double result;
     
    result = elements / count;

    return result;
}


double sum(double element){
    double result = 0;
    result = result + element;

    return result;
}