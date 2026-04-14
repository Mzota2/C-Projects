#include <stdio.h>

double getAVG(double physics, double chemistry, double computer){
    
    return ((physics + chemistry+ computer)/ 4);
}

int main(){
    int grade;

    printf("Enter grade: ");
    scanf(" %d", &grade);

    // switch (grade){
    
    //     case 'A':
    //         printf("Excellent +", grade);

    //         break;

    //     case 'B':
    //         printf("Excellent -", grade);
    //         break; //MEANS end here, leave; it improves code performance

    //     case 'C':
    //         printf("Very Good", grade);
    //         break;

    //     case 'D':
    //         printf("Good", grade);
    //         break;
        
    //     default:
    //         printf("Invalid Grade"); //runs when everything else has failed
    // }

    switch (grade)
    {
    case 65:
        if(grade >=65 && grade < 75){
            printf("You have got a Credit");
        }
        else{
            printf("You have got a Distinction");
        }
        
        break;
    case 50:
        break;
    default:
        break;
    }


    return 0;
}