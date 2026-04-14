#include <stdio.h>
#include <stdbool.h>
#include <math.h>

int main()
{
    bool calc = true;
    char status;
    int selected;
    char operator;
    double num, num1, num2;
    double result;
    char methods[5][110]={"sqrt", "cos", "sin", "tan", "arithmetic"};

    while(calc) 
    { 
        for(int i = 0; i < 5; i++)
        {
            printf("%d.%s\n", i+1, methods[i]);
        }

        printf("Enter Method:\n");
        scanf("%d",&selected);

        if(selected >=1 && selected <=4)
        {
            printf("Enter operand:\n");
            scanf("%lf", &num);
            
        }
        else if(selected == 5)
        {
            
            printf("Enter first number:");
            scanf("%lf", &num1);
            printf("Enter second number:");
            scanf("%lf", &num2);
            printf("Enter Arithmetic operator:\n");
            // scanf("%d", &selected); this line
            scanf(" %c", &operator);

         switch (operator)
         {
            case'+':
                  result = num1 + num2 ;
                  break;
            case'-':
                  result = num1 - num2;
                  printf("%f", result);
                  break;
            case'*':
                  result = num1 * num2;
                  break;
            case'/':
                  result = num1 / num2;
                  break;
            default:
                  break;
         }

          if (num2 == 0)
            {
                printf("\nDivisor cannot be zero.\n Enter new value\n");
                scanf("%lf", &num2);
            }

        }
            printf("Answer:%f \n", result);
            printf("1. Continue(y)\n");
            printf("2. Quit (n)\n");
            printf("Do you want to continue...?");
            scanf(" %c", &status);
        

        if(status == 'y'|| status =='Y')
       {
            calc = true;
        }

        else if(status == 'n' || status =='N')
        {
            calc = false;
        }
        else{
            printf("Invalid input\n");
        }
    }

return 0;
}
