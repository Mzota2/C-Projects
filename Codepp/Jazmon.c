#include<stdio.h>

int main()

{
    int Number_1;
    int NUmber_2;
    int Option;

    printf("Addition: 1\n");
    printf("Subtraction: 2\n");
    printf("Multiplication: 3\n");
    printf("Division: 4\n");
    
    printf("Select Option\n");
    scanf("%d", &Option);

    printf("Enter First Number:\n");
    scanf("%d", &Number_1);

    printf("Enter Second Number:\n");
    scanf("%d", &NUmber_2);

    if(Option == 1)
    {
        printf("Sum is: %d", (Number_1 + NUmber_2));
    }
    else
    if(Option == 2)
    {
        printf("Difference is: %d", (Number_1 - NUmber_2));
    }
    else
    if(Option == 3)
    {
        printf("Product is: %d", (Number_1 * NUmber_2));
    }
    else
    if(Option == 4)
    {
        printf("Quotient is: %d", (Number_1 / NUmber_2));
    }
    else
    { 
        printf("Error! Invalid Option!");
    }
    return 0;
}