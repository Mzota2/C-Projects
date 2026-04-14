#include <stdio.h>


void sum(int * pNumbers, int arrayLength){
    int result = 0;

    for (int i = 0; i < arrayLength; i++)
    {
        /* code */
        //  printf("%d ---- %d \n", pNumbers, *pNumbers);

        // pNumbers++

        result = result + *pNumbers;
        pNumbers++;
    }

    printf("%d", result);
    
}

int main(){

    int age = 30;
    double gpa = 3;
    char grade = 'A';
    double * pGpa = &gpa;
    // char * pGpa = &gpa;

    // printf("%f \n", *pGpa);

    // pGpa = 40;

    //  age = 40;

    // int * pAge = &age;

    int moneyLeft = 2000;
    int moneyNow = moneyLeft--;
    printf("%d \n", --moneyLeft);
  

    // s

    int numbers[5] = {1,2,3,4,5};

    int * pNumbers = &numbers;

    if(numbers == ++pNumbers){
        printf("These are the same");
    }

    else{
        printf("Not the same");
    }

    //

    // if(numbers == pNumbers){
    //     printf("These are the same");
    // }

    // else{
    //     printf("Not the same");
    // }

    // printf("%d ---- %d \n", pNumbers, *pNumbers);

    // pNumbers++;
    

    // printf("%d ---- %d \n", pNumbers, *pNumbers);

    //   pNumbers++;
    

    // printf("%d ---- %d \n", pNumbers, *pNumbers);

    // for (int i = 0; i < 10; i++)
    // {
    //     /* code */
    //     printf("%d ---- %d \n", pNumbers, *pNumbers);

    //     pNumbers++;
       
    // }

    // sum(pNumbers, 5);
    


    return 0;
}