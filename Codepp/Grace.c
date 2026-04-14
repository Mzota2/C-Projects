#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    float f,g,h; //use float because the the number might be decimal
    char again; // the variable is of character form
    int operator; // use integers to represent operation
    do
    {
        printf("\t \tWELCOME TO NKHONJERA'S CALCULATOR\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3.Multiplication\n");
        printf("4. division\n");
        printf("5.exp\n");
        printf("6.square root\n 7.cos\n 8.sin\n 9.tan\n");
        printf("choose the operation:\n");// choose from 1 2 3 4
        scanf(" %d",&operator);
        if(!(operator>0 && operator<5))
        {
            if(operator>=5 && operator<=9)
                {printf("enter any number\n");
                scanf("%f",&f);
                 if (operator==5)
                 {
                     h = exp(f);
                     {printf("%f\n",h);}}

                 else if(operator==6)
                {
                    h = sqrt(f);
                    if(f>0)
                    {printf("%f\n",h);}
                    else
                    {
                        printf("UNDEFINED");
                    }
                }

                else if(operator==7)
                {
                    h = cos(f);
                    printf("%f\n",h);
                }
                 else if(operator==8)
                {
                    h = sin(f);
                    printf("%f\n",h);
                }
                 else
                {
                    h = tan(f);
                    printf("%f\n",h);
                }
                }
                else
                {
                    printf("Error");
                }



        }// ! represents not
        else{
        printf("Enter first number:\n ");
        scanf(" %f",&f);
        printf("Enter second number:\n ");
        scanf(" %f",&g);

    if(operator==1)
    {
          h = f+g;
        printf(" %f\n",h);
    }

     else if(operator==2)
    {
        h = f-g;
        printf(" %f\n",h);
    }

     else if(operator==3)
    {
        h = f*g;
        printf(" %f\n",h);
    }

    else{
        h = f/g;
    if(g!=0)//  ! represents not equal to
        {printf(" %f\n",h);}
    else{
        printf("UNDEFINED!\n");}

}
}
   {



    }
        printf("IF YOU WANT TO CONTINUE THEN CLICK ON 'R'\nOR\nWANT TO TERMINATE CLICK ON ANY OTHER LETTER\n");
        scanf(" %c",&again);

    }while(again=='r' || again=='R');
}
