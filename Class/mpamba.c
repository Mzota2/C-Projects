# include <stdio.h>
# include <stdlib.h>
#include "Prom1.c" //just like that "Finel name with extension"

 int buy_Airtime();
 
int main(){

    int choice;
    start:
    printf("Mpamba- Main Menu\n");
    printf("1 Buy Airtime/Bundle\n");
    printf("2 Send money\n");
    printf("3 Cash Out\n");
    printf("4 Make Payments\n");
    printf("5 Banks & Financial Services\n");
    printf("6 E-Ticketing\n");
    printf("7 My Account\n");

    scanf("%d", &choice);

    switch(choice){
        case 1:
        buy_Airtime();
        break;

        default:
        goto start;
        break;
    }
    return 0;
}
