#include <stdio.h>
#include <stdlib.h>

int main(){

    int luckyNumbers[] = {4, 8, 15, 16, 23, 42};

    //two dimension arrays
    //nested loops

    int numbers [3][5] = {
        {
            1, 2,3,4,5
        },

        {
            5,6,7,8,9
        },

        {
            10, 11, 12,13,14
        }
    };

    // (0, 0) (0, 1) (0,2) (0,3) (0, 4)
    // (1, 0) (1, 1) (1,2) (1,3) (1,4)

    // int a;

    // for (a = 10; a < 20; a++)
    // {
    //     /* code */
    //     printf("the value of a is :%d \n", a);
    // }
    

    //nested for loop

    int i, j;

    for (i = 0; i < 3; i++){

        for ( j = 0; j < 5; j++)
        {
            /* code */
            int element = numbers[i][j];
            printf("%d \n", element );
            if(element % 2 == 0){
                continue;
            }else{
                break;
            }
           
        }
        
    }
    {
        /* code */
    }
    

    // for (int i = 0; i < 6; i++)
    // {
    //     int num = luckyNumbers[i];
    //     /* code */
    //     printf("%d \n", num);
    // }

    
    return 0;
}