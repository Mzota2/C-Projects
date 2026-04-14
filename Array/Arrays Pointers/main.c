#include <stdio.h>

void printNum(int * numbers){

    printf("%d \n", numbers); //this is the address of the first element of the array

    

    for (int i = 0; i < 6; i++)
    {
        printf("The current address: %d \n",numbers);
        printf("address: %d <- value -> %d \n", numbers++, *numbers); //printing the addesses of each element of the array and its corresponding value
        //dynamic memory allocation
    }
    
}

int main(){

    //using pointers with arrars
    int numbers[] = {1,2,3,4,5,6};

    //array pointers
    int * pNum = numbers;
    //
    if(pNum == numbers){ //comparing pointers
        printf("Same \n");
    }

    printNum(pNum);


    return 0;
}