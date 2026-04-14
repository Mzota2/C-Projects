#include <stdio.h>
#include <math.h>

double getSum(int numbers[], int count){
   
    double total = 0;
    
    //getting sum using for loops

    for (int i = 0; i < count; i++)
    {
        /* code */
        total = total + numbers[i];
    }

    return total;
}

void getSquareRoot(int values[]){
    int valuesLength;
    double sroot;
    valuesLength = (sizeof(values) / sizeof(values[0]));
    for (int i = 0; i < 2; i++)
    {
        /* code */
        sroot = sqrt(values[i]);
        printf("The square root of %d is %f \n", values[i], sroot);
    }
    
}
double getAverage(int total, int count){
    double result;

    result = total / count;

    return result;
}

int main(){
    int values[5];
    double average;
    double square;
    double total;
    int valuesLength;

    printf("Enter 5 integers: \n");

    for (int i = 0; i < 5; i++)
    {
        /* code */

        scanf("%d", &values[i]);
    }

    printf("Displaying integers \n");

    //printing elements of the array

    for (int i = 0; i < 5; i++)
    {
        /* code */
        printf("%d \n", values[i]);
    }

    //sum
    valuesLength = sizeof(values) /sizeof(values[0]);
    total = getSum(values, valuesLength);

    //Average

    average = getAverage(total, valuesLength);
    printf("The Average is: %f \n", average);

    //square of the first two numbers
    getSquareRoot(values);


    return 0;
    
    
}