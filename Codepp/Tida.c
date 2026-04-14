#include <stdio.h>
#include <math.h>

double arithmetic (void);
double trigonometry (void);
double  advanced (void);
double Pythagoras_theorem (void);

int main (void)
{
    int pos = 1;
    int select;
    char quit;
    char math_Methods [20][20]=
    {
        "Trigonometry",
        "Arithmetic",
        "Advanced",
        "Theorems"
    };

    do
    {
    
    for (int i = 0; i<4; i++)
    {
        printf("%d.%s\n", i+1,math_Methods[i]);
        // pos++; //use i
    }

    printf("Select Math Method\n");
    scanf("%d",&select);

    switch (select)
    {
    case 1:
        trigonometry();
        break;
    case 2:
        arithmetic();
        break;
    case 3:
        advanced();
        break;
    case 4:
        Pythagoras_theorem();
        break;
    default:
    printf("Invalid Input\n");
        break;
    }

        printf("Would you like to quit ? (Type 'y' or 'n')\n");
        scanf("%s",&quit);

    } while (quit=='n'||quit=='N');
    
    
    
    return 0;
}

double arithmetic (void)
{
    double num1;
    double num2;
    double result;
    char operator;

    printf ("Enter numbers: \n");
    scanf("%lf",&num1);
    scanf("%lf",&num2);

    printf ("Select Operator (+,-,*,/)\n");
    scanf("%s",&operator);

    switch (operator)
    {
    case '+':
        result = num1 + num2;
        printf("%lf",result);
        break;

    case '-':
        result = num1 - num2;
        printf("%lf",result);
        break;

    case '*':
        result = num1 * num2;
        printf("%lf",result); 
       break;

    case '/':
        if (num2==0)
        {
            printf("INVALID INPUT! DIVISION BY ZERO.\n");
        }
        else{
            result = num1 / num2;
            printf("%lf",result);
        }    
    default:
        printf("\n");
        break;
    }
}

double trigonometry (void)
{
    double angle,result;
    int select;
    int pos = 1;
    
    char functions [5][5]=
    {
        "sin",
        "cos",
        "tan"
    };

    for (int i = 0; i<3; i++)
    {
        printf("%d.%s\n",pos,functions[i]);
        pos++;
    }

    printf("Select Trigonometric function\n");
    scanf("%d",&select);

    printf("Enter angle in radians\n");
    scanf("%lf",&angle);

    switch (select)
    {
    case 1:
        result = sin(angle);
        printf ("%f",result);
        break;
    
    case 2:
        result = cos(angle);
        printf ("%f",result);
        break;
    
    case 3:
        result = tan(angle);
        printf ("%f",result);
        break;

    default:
        break;
    }
}

double advanced (void)
{
    char methods [30][30] =
    {
        "1. Squareroot",
        "2. Power",
        "3. natural logarithm",
        "4. Base 10 logaritm"
    };
    int opt;
    double sqrt_num,num1,num2,log_num,log10_num;

    for (int i=0; i<4; i++)    
    {
        printf ("%d. %s\n", i+1, methods[i]); //you forgot to put the first argument as position
    }
    printf("ENTER METHOD\n");
    scanf ("%d",&opt);

    switch (opt)
    {
        case 1:
        printf ("Enter number\n");
        scanf("%lf",&sqrt_num);

        double ans = sqrt(sqrt_num);
        printf ("The square root of %lf is %.3lf",sqrt_num,ans);
        break;

        case 2:
        printf("Enter base\n");
        scanf("%lf",&num1);

        printf ("Enter power\n");
        scanf("%lf",&num2);

        double power = pow(num1,num2);
        printf("%lf raised to the power %lf is %.3lf",num1,num2,power);
        break;

        case 3:
        printf ("Enter number\n");
        scanf("%lf",log_num);
        double log_ans = log(log_num);
        printf("The natural logarithm of %lf is %.3lf",log_num,log_ans);
        break;

        case 4:
        printf("Enter nunmber\n");
        scanf("%lf",log10_num);
        double log10_ans =log10(log10_num);
        printf("The base 10 logarithm of %lf is %.3lf",log10_num,log10_ans);
        break;

        default:
        printf("Invlaid input\n");
    }
}
double Pythagoras_theorem(void)
{
   double a;
   double b;
   double c;
   double side_value;
   int side_Select;
   int pos = 0;

   char sides [40][40] =
   {
    "a",
    "b",
    "c 'Hypoteneuse' "
   };

   for(int i = 0; i<3; i++) 
   {
    pos++;
    printf("%d. %s\n",pos,sides[i]);
   }
    printf("Select side to calculate\n");
    scanf("%d",&side_Select);

    if (side_Select>0 && side_Select<4)
    {
        switch (side_Select)
        {
        case 1:
            printf("Enter value of sides\n");
            printf("b: ");
            scanf("%lf",&b);
            printf("\nc (hypoteneuse): ");
            scanf("%lf",&c);

            double result = sqrt(pow(c,2)-pow(b,2));
            printf("The value of a is %.2lf\n",result);
            break;
        case 2:
            printf("Enter value of sides\n");
            printf("a: ");
            scanf("%lf",&a);
            printf("\nc (hypoteneuse): ");
            scanf("%lf",&c);

            double result2 = sqrt(pow(c,2)-pow(a,2));
            printf("The value of b is %.2lf\n",result);
           break;
        case 3:
            printf("Enter value of sides\n");
            printf("a: ");
            scanf("%lf",&a);
            printf("\nb: ");
            scanf("%lf",&b);

            double result3 = sqrt(pow(a,2)+pow(b,2));
            printf("The value of a is %.2lf\n",result);
            break;

        default:
            break;
        }
    }
    else
    {
        printf("INVALID INPUT\n");
    }
}

