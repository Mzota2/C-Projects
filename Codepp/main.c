#include <stdio.h>

int main()
{
    int first_number;
    int second_number;
    int product;

    //prompt the user to enter the first number
    printf("Enter the first number:");
    scanf("%d",&first_number);

    //prompt the user to enter the second number
    printf("Enter the second number:");
    scanf("%d",&second_number);

    //display the result
    product=first_number*second_number;
    printf("the product is:%d",product);


}
