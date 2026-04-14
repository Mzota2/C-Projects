#include <stdio.h>
#include <time.h>
#include <string.h>

struct product{
    char productName [20];
    char productType [20];
    char productionDate [20];
};

int main(){

    time_t t;
    t = time(NULL);
    // char currentDate [20];

    // struct tm * currentTime = localtime(&t);
    

    // strftime(currentDate, 20, "%d-%m-%Y", currentTime);
    // printf("%s \n", currentDate);

    printf("%s \n", ctime(&t));

    
    struct product p1;

    char productName [20] = "Emmanuel";

    strcpy(p1.productName, productName);

    printf("%s", p1.productName);

    

    //updating time

    // struct tm expireTime = *currentTime;
    // expireTime.tm_mon += 6;
    // mktime(&expireTime);

    // char expireDate [20];
    // strftime(expireDate, 20, "%d-%m-%Y", &expireTime);

    // printf("Time in 6 months: %s", expireDate);

    return 0;
}