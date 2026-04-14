#include <stdio.h>
#include <stdlib.h>

int main(){

    double num1, num2, operator;
     int response;

    do
    {
    printf("Welcome to calculator app!\n");

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    
    printf("Choose operator:");
    
    scanf("%lf",&operator);

    if(!(operator>0 && operator<5)){

      printf("Invalid entry!\n");

    }
    else{
      
      printf("Enter first number:");
      scanf("%lf",&num1);
     
      printf("Enter second number:");
      scanf("%lf",&num2);
     
      if (operator==1){ 

        double a=num1 + num2;

        printf("Answer: %lf\n",a);
      }
      else if(operator==2){

        double b= num1-num2;

        printf("Answer: %lf\n",b);
      }
      else if(operator==3){

        double c= num1 *num2;

        printf("Answer:%lf\n",c);
      }
      else{
        double d = num1/num2;

        if(num2!=0){
          printf("Answer:%lf\n",d);
        }
        else{
          printf("Division by zero is not possible!\n");
        }
      }
    }
   
  printf("Press 1 for yes\n");
  printf("press 2 for no\n");
  printf("Do you want to make another calculation?   \n");
  scanf("%d",&response); 
 }
  while(response ==1);
  

  
  
}