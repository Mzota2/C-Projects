#include <stdio.h>
#include <time.h>

int main(){

    time_t currentTime;

    double moistureContent = 0;

    //time(&currentTime);
  
    //we need to know moisture content

    // printf("Enter Moisture content: ");
    printf("%s", ctime(&currentTime));
    
    // scanf("%lf", &moistureContent);
    // printf("%f \n", moistureContent);

    //we need to check the moisture content

    //if moisture content <= 15 it should display critial

    // if(moistureContent >0 && moistureContent <=15){

    //     printf("Critical");
    // }

    // // if moisture content is between 15 and 46 it should display needs watering

    // else if(moistureContent >15 && moistureContent <=45){
    //     printf("Needs watering");
    // }
    // // if moisture content > 45 it should display normal
    // else if(moistureContent > 45){
    //     printf("Normal");
    // }

    // else{
    //     printf("Invalid Input");
    // }



    return 0;
}