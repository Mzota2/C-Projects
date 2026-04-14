
#include <stdio.h>
#include <time.h>


int main(){

    //change

    double moistureContent = -1 ;
    time_t current_time; //current_time holds an integer


    time(&current_time); // converts integer value into calendar time


    printf("Enter moisture content: ");
    scanf("%lf", &moistureContent);

 
    if (moistureContent >=0.00 && moistureContent <= 15){
        printf("Critical \n");
        printf("Date & Time: %s", ctime(&current_time)); // ctime converts calendar time into Day/Month/.... format
    }

    else if(moistureContent>15 && moistureContent <=45){
        printf("Needs watering soon \n");
        printf("Date & Time: %s", ctime(&current_time)); // ctime converts calendar time into Day/Month/.... format
        
    }

    else if(moistureContent > 45){
        printf("Normal \n");
        printf("Date & Time: %s", ctime(&current_time)); // ctime converts calendar time into Day/Month/.... format
       
    }
    else{
        printf("Invalid Input \n");
    }

  
    

    return 0;
}