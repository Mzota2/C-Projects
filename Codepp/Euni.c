#include <stdio.h>
#include <math.h>

double Advanced();
double Theorem();
double arithmetic();
double trig();
int main(){

    int i;
    int selected;
    double answer;
    char operator;

    int status;

    char methods[2][20] = {
        "Arithmetic",
        "Trigonometric"
        "Advanced"
        "Theorem"
        };

    do
    {
        /* code */
        for (i = 0; i < 4; i++){
            /* code */

            printf("%d. %s \n", i+1, methods[i]);

        }

    printf("Select function: ");
    scanf("%d", &selected);

        switch(selected){
           case 1:
               answer = arithmetic();
                break;
            case 2:
             answer = trig();
                break;
                case 3:
                    answer= Advanced();
                case 4:
                    answer =Theorem();
           default:
              printf("Invalid function \n");
                break;
        }
        printf("%f \n", answer);


    printf("do you want to quit?\n");
    printf("1.press 1 to quit\n");
    printf("2.press 2 to continue\n");
    scanf("%d",&status);

    } while (status==2);



    return 0;
}

double trig(){

    int selected;
    float answer, num;
    int i;

    char choises [5][5] = {
        "cos",
        "sin",
        "tan"
    };

    for (i = 0; i < 3; i++){
        /* code */

        printf("%d. %s \n", i+1,choises[i]);

    }

    printf("Select function: ");
    scanf("%d", &selected);


    printf("Enter angle in radians: ");
    scanf("%f", &num);

     switch(selected){
        case 1:
            answer = cos(num);
            break;
        case 2:
            answer = sin(num);
            break;
        case 3:
            answer = tan(num);
        default:
            printf("Invalid selection \n");
            break;

     }

     return answer;

}
double arithmetic(){

    char operator;
    float answer;
    float num1, num2;

    printf("Select arithmetic operator (+, -, *, /): ");
    scanf(" %c", &operator);
    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

     switch (operator){
        case '+':
            /* code */
            answer = num1 + num2;
            break;
        case '-':
            /* code */
            answer = num1 - num2;
            break;

        case '*':
            /* code */
            answer = num1 * num2;
            break;

        case '/':
            /* code */
            answer = num1 / num2;
            break;

        default:
            printf("Invalid operator \n");
            break;
        }

    return answer;
}
double Advanced(){
   int function;
   double x, y;
   double base;
   double result;
   int d;
   char functions [10][20]=
   {
   "squire root"
   "power"
   "logarithim"
   };
   for(d=0; d<3; d++)
   {
       printf("%d.%s/n",d,functions);
   }
   print("enter function:");
   scanf("%d" ,&function);
   switch(function)
   {
   case 'A':
   printf("enter first number:");
   scanf("%if",&x);
       result=squrt(x);
       break;
   case 'B':
   print("enter first number:");
   scanf("%if",&x);
   printf("enter base number:");
   scanf("%if",&base);
        result=pow(x,y);
        break;
   case 'c':
   printf("enter first number:");
   scanf("%if",&x);
   printf("enter base number:");
   scanf("%if",&base);
        result=log(x); //log receives one argument
        break;
   default:
    printf("entered an invalid number");

    return result;
   }
   double Theorem(); //remember semicolons
   {
     int option;
     double fnumber;
     double secondnumber;
     double thirdnumber;
     int g;
     char options[3][20] =
     {
     "pythagorean"
     "volume"
     "Area"
     }; 

     for(g=0;g<3;g++){
        printf("%d.%s/n",g+1,options[g]);
     }
     printf("enter function:");
     scanf("%d", &option);
     switch(option)
     {
    case 1:
        printf("enter first number:"); //end with semicolon
        scanf("%lf",fnumber);
        printf("enter second number:");
        scanf("%lf",secondnumber);
        result=squrt((fnumber*fnumber),(secondnumber*secondnumber));
        break;
    case 2:
        printf("enter first number:"); //end with semicolon
        scanf("%if",fnumber);
        printf("enter second number:");
        scanf("%if",secondnumber);
        printf("enter third number:");
        scanf("%if",thirdnumber);
        result=(fnumber*secondnumber*thirdnumber);
        break;
    case 3:
         printf("enter base:"); //end with semicolon
        scanf("%lf",&fnumber);
        printf("enter height:");
        scanf("%lf",secondnumber);
        result= 1/2*(fnumber*secondnumber);
        break;
    default:
        printf("entered invalid option");
     }
     return result;
}
}