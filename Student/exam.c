#include <stdio.h>
#include <stdbool.h>

int main(){

    bool isHeavyDuty = true;
    const int normalFixed = 1000;
    const int heavyFixed = 3000;
    double parkingTime;
    double totalCharge;

    printf("Enter Amount of Parking Time: ");
    scanf("%lf", &parkingTime);



    if(parkingTime <= 30){
        totalCharge = 300;
        if(isHeavyDuty){
            totalCharge = totalCharge + heavyFixed;
        }
    
    }

    else if(parkingTime > 30 && parkingTime <= 60){
        totalCharge = 700;
        if(isHeavyDuty){
            totalCharge = totalCharge + heavyFixed;
        }
    }
    else{
        if(isHeavyDuty){
            totalCharge = normalFixed+heavyFixed;
        }
        else{
            totalCharge = normalFixed;
        }
       
    }

    printf("Charge : K%f", totalCharge);
    
    return 0;
}