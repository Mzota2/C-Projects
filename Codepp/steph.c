#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<stdbool.h>

double trig();
double arithmetic();
double theorems();
double advanced();


int main()
{
    int response,option;
    int operator;
    double a,b;

    do{
        
        printf("welcome to STEPH'S Calculator \n"); 

        printf("\n1. Trig");
        printf("\n2. Arithmetic ");
        printf("\n3. Theorems");
        printf("\n4. Advanced  \n");
        printf("Select option: ");
       
        scanf("%d",&operator);
        double result;
       

        
        switch (operator)
        {
        case 1  :
            result = trig();
            
            break;

        case 2:
            result = arithmetic();
            break;

        case 3:
            result = theorems();
            break;

        case 4:
            result = advanced();
            break;

        default:
            printf("please check your option and try again\n");
        }

        printf("%f \n", result);

        printf("Do you want to carry out another operation?\n");
        printf("\nPress 1 for Yes ");
        printf("\nPress 2 for No ");
        scanf("%d", &response);

        if(response ==2){
            printf("THANK YOU FOR YOUR TIME");
        
        }
        
    }

    while (response==1);
    return 0;

}

double trig(){

    int response,option;
    int operator;
    double a,b;

    char methods[20][20] = {
        "Sine",
        "Cosine",
        "Tan",
        "Cosecant",
        "Secant",
        "Cotangent"
    };

    for (int s = 0; s < 6; s++)
    {
        
        printf("%d. %s \n", s+1, methods[s]);
        // 1. Sine, 2. Cosine

    }

    printf("Select option: ");
    scanf("%d",&operator);

    printf("Enter an angle in radians: ");
    scanf("%lf", &a);

    double result;


    switch (operator)
    {
    case 1:
        result = sin(a);
        break;

    case 2:
        result = cos(a);
        break;
    
    case 3:
        result = tan(a);
        break;

    case 4:
        result = 1/ (sin(a));
        break;

    case 5:
        result = 1 / (cos(a));
        break;

    case 6:
        result = 1 / (tan(a));
        break;
    
    default:
        printf("Invalid operator \n");
        break;
    }

    return result;

}

double arithmetic(){
    
    int response,option;
    int operator;
    double a,b;

    char methods[20][20] ={
        "addition",
        "subtraction",
        "multiplication",
        "division",
    };
    for (int p = 0; p < 4; p++)
    {
        printf("%d.%s\n" ,p+1,methods[p]);
    }  
      
    printf("Select option: ");
    scanf("%d",&operator);

    printf("Enter first number: ");
    scanf("%lf", &a);

    printf("Enter second number: ");
    scanf("%lf", &b);

    double result;

    switch(operator)
    {
 case 1:
        result=a+b;
        break;

case 2:
     result=a-b;
     break;

 case 3:
        result=a*b;
        break;

case 4:
        result=a/b;
        break;

default:
        printf("invalid operator, \n");
        break;

    }
return result;


}

double theorems(){
    int response,option;
    int operator;
    double a,b,c;

    char methods[20][20]={
        "area",
        "pythagorean",
        "volume",
    };
for (int t = 0; t<3; t++)

    {
        printf("%d.%s\n" , t+1,methods[t]);
    }  
      printf("select option: ");
      scanf("%d", &operator);

      printf("enter first number: ");
      scanf("%lf",&a);


      printf("enter second number: ");
      scanf("%lf",&b);
 double result;

 switch(operator)
 {

case 1:
    result=a*b;
    break;

case 2:
    result=sqrt((a*a)+(b*b));
    break;

case 3:
    printf("enter third number: ");
    scanf("%lf",&c);
    result=a*b*c;
  break;

default:
        printf("invalid operator, \n");
        break;



 }

 return result;
}


double advanced(){
    int response,option;
    int operator;
    double a,b;

    char methods[20][20]={
        "square root",
        "power",
        "inverse",
        "logarithm",
    };
    for (int e = 0; e<4; e++)
      {
        printf("%d.%s\n" , e+1,methods[e]);
    } 

printf("enter option: ");
scanf("%d", &operator);

 printf("Enter first number: ");
scanf("%lf", &a);

 printf("Enter second number: ");
scanf("%lf", &b);

    double result;

switch(operator)
{
case 1:
   result= a*sqrt(b);
   break;

case 2:
   result=pow(a,b);
   break;

case 3:
   result=1/(a+b);
   break;

case 4:
   result= a*log(b);
   break;

default:
   printf("invalid option, please try again");
   break;
}

return result;

}
