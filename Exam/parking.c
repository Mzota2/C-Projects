#include <stdio.h>

int main(){

    //variable declaration
    char car_registrationNumber [100];
    char membershipID[20];

    int count = 0;
    int space = 15;
    int executiveSpace = 5;
    int ordinarySpace = 15;

    while(space){

        printf("Enter membership card number: ");
        scanf("%s", &membershipID);
        if(membershipID[0] == '0'){
            //executive member

            if(executiveSpace <= 5 && executiveSpace > 0){
                printf("Enter Car Registration Number: ");
                scanf("%s", &car_registrationNumber);

                printf("-----------------PARKING DETAILS---------------------------- \n");
                printf("Registration Number: %s \nParking Slot: %d \n", car_registrationNumber, executiveSpace);
                printf("------------------------------------------------------------ \n");
                --executiveSpace;

            }
            else{
                printf("No Space for Executive Members \n");
                break;
            }
        }
        else{
            //ordinary member
            if(ordinarySpace > 5 && ordinarySpace <= 15){
                printf("Enter Car Registration Number: ");
                scanf("%s", &car_registrationNumber);

                printf("-----------------PARKING DETAILS---------------------------- \n");
                printf("\nRegistration Number: %s \n Parking Slot: %d \n", car_registrationNumber, ordinarySpace);
                    
                printf("------------------------------------------------------------ \n");

                --ordinarySpace;
            }
            else{
                printf("No Space for Ordinary Members \n");
                break;
            }
        }

        //car parking details


        --space;
    }
    




    return 0;
}