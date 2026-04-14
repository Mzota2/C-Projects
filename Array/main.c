#include <stdio.h>


int sum(double numbers[], int count){
    double sum = 0;
    for (int i = 0; i < count; i++)
    {
        sum = sum + numbers[i]; 
        /* code */
    }

    return sum;
    
}

double average(double total, int count){
    double result;
    result = total / count;
    return result;
}
int main(){
    double numbers[100] ={};
    double number;
    int count = 0;
    double sresult;
    double fresult;

    while (number != -1)
    {
        printf("Enter number: ");
        scanf("%lf", &number);
        
        if(number != -1){
            numbers[count] = number;
            count++; 
        /* code */
        }
       
    }

    printf("this is the size: %d bytes \n", (sizeof(numbers)/ sizeof(numbers[0])));

    printf("%d \n", count);
    sresult = sum(numbers, count);
    
    fresult = average(sresult, count);

    printf("average = %f", fresult);
    
}