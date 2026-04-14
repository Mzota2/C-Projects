# include <stdio.h>
# include <math.h>
# include <stdlib.h>
# include <stdbool.h>

int main(){

 double num1, num2, answer, a, b, c, d;
 int operator;
  char choice;
 bool response=true;

 while(response){
    // int vas = sizeofn();
    start:
    printf("Welcome to calculator app!\n");

    printf("Enter first number: \n");
    scanf(" %lf",&num1);

    printf("Enter second number: \n");
    scanf(" %lf",&num2);

    printf("Press 1 for addition\n");

    printf("Press 2 for subtraction\n");

    printf("Press 3 for multiplication\n");

    printf("Press 4 for division\n");

    printf("press 5 for advance calculations\n");

    printf("Enter operator: \n");
    scanf(" %d",&operator);

    
    switch(operator){
            case 1 :
            a=num1+num2;
            printf("Answer: %lf\n",a);
            break;
        
            case 2 :
            b=num1-num2;
            printf("Answer: %lf\n",b);
            break;

            case 3 :
            c=num1*num2;
            printf("Answer: %lf\n",c);
            break;

            case 4:
            d=num1/num2;
            if(num2!=0){
                printf("Answer: %lf\n",d);
            }
            else{
                printf("Division by zero is impossible!\n");
            }
    

            break;

            case 5:
                trig(); //call the function
                break;
                
            default: //else invalid entry 
                printf("Invalid entry!\n");
                break;
         
        }
    

    // else if(operator==5){  //you dont need this
    //     trig();
    // }

   
    decide:

    printf("Press (y) for yes!\n");

    printf("press (n) for no!\n");

    printf("Do you want to continue?\n");
    scanf(" %s",&choice);
 
    comparison:
    if(choice=='y'||choice=='N'){
        response=true;
        goto  start;
    }
    else if(choice=='n'||choice=='N'){
        response=false;
        goto end;
    }
    else{
        printf("Invalid entry!\n");
        goto decide;

    }
    
    end:
     break;
 }



 return 0;
}



void trig(){
   
 //float answer ; // you have declared secondnumber twice
    
    double  answer, firstnumber, secondnumber,a ,b;
    int index,option; //option has been declared as an integer but it is being used as a double
    char advanced[20][20]={
        "tan",
        "sin",
        "cos",
        "square root",
        "power",
        "exponent",
    };

    for(index=0; index<6; index++){
        printf("%d. %s\n", index+1, advanced[index]);
    }
    printf("enter first option:");
    scanf("%d", &option); //no spaces and %lf for scanning and it has been declared as an int

    if (option==1|| option==2 || option==3 || option==4 || option==6){  //this can be simplified
    
            if(option==1){
                printf("Enter first number: ");
                scanf("%lf ",&firstnumber); //no space between appersand and variable name
                printf("%f", firstnumber);
                double result = tan(firstnumber);
                printf("answer: %f \n",  result); //%f for printing
             
            }

            // else if(option==2){
            //     printf("Enter first number:\n");
            //     scanf("%f\n",& firstnumber);

            //     printf("answer: %f\n",sin(firstnumber));
            // }

            // else if(option==3){
            //     printf("Enter first number:\n");
            //     scanf("%lf\n",& firstnumber);

            //      printf("answer: %f\n",cos(firstnumber));
            // }      
            
            // if(option==4){
            //     printf("Enter first number:\n");
            //     scanf("%f\n",& firstnumber);

            //     printf("answer: %f\n",sqrt(firstnumber));
            // }
            
            // else {
                printf("Enter first number:\n");
                scanf("%f\n",& firstnumber);

                printf("answer: %f\n",exp(firstnumber));
            }   
        
//}
    // else if( option==5){
        
    //     printf("Enter firstnmber:\n");
    //     scanf("%f",& a);

    //     printf("Enter secondnumber:\n");
    //     scanf("%f",& b);

    //     printf("Answer :%lf\n", pow(a,b));


        
    // }

    // else
    // {
    //     printf("Invalid entry!");
    // }

}
