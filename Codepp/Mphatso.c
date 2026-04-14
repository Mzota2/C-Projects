#include <stdlib.h>
#include <stdio.h>

//include this library for input and output
int main(){
    double num1, num2, processor;

    printf("processing type\n");
    printf("1.sum\n");
    printf("2.Difference\n" );
    printf("3.Multiplication\n");
    printf("4.Division\n");

    printf("Choose the processing type");
    scanf("%lf", &processor);

    printf("Enter the number");
    scanf("%lf", &num1);

    printf("Other number");
    scanf("%lf",&num2);

    if(processor==1){
        double a= num1+num2;
        printf("=%f",a); //when printing the specifier for a double is %f
    }

    else if(processor==2){
        double Q=num1-num2;
        printf("=:%f",Q);
    }

    else if("processor==3"){
        double R=num1*num2;
        printf("=:%if",R);
    }
    else if("pro essor==4"){
        double s=num1/num2;
        printf("=:%lf",s);
    }
}


