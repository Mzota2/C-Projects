#include <stdio.h>
#include <time.h>

int main(){

    char productionDate[20];
    char expireDate[20];

    time_t now = time(NULL);//returns the number of seconds that have passed since january 1 1970

    //the function localtime returns calendar time which is stored in a structure
    //it receives pointer to the number of seconds that have passed since January 1 1970 to determine this time
    
    struct tm * currentTime = localtime(&now); //a child of tm in this case current receives the values of date such as day, month, year etc as a structure
    struct tm expireTime =  *currentTime; // deferencing the current time pointer to give out its value

    //expireTime is a child of structure tm and in this case it is not a pointer unlike current time.

    //update expire time
    expireTime.tm_mon +=6;

    //update the system time including the day of the month, hours, seconds
    mktime(&expireTime);

    //strftime assigns the value of calendar time to a string

    strftime(productionDate, 20, "%m-%d-%Y", currentTime);
    strftime(expireDate, 20, "%m-%d-%Y", &expireTime); //this function only receives a pointer for the last argument.

    printf("Production Date: %s \n", productionDate);
    printf("Expire Date: %s", expireDate);


    //  if(date.tm_mon <= 5){
    //     int leapCount = date.tm_year-100;
    //     if(leapCount % 4 == 0 && date.tm_mon == 1){
    //         if(date.tm_mday > 29){
    //             date.tm_mon = date.tm_mon + 7;
    //             date.tm_mday = date.tm_mday - 29;
    //         }
    //         else{

    //             date.tm_mon = date.tm_mon + 6;
    //         }

    //     }

    //     //not leap year
    //     else{
    //         if(date.tm_mon == 1){
    //             if(date.tm_mday > 28){
    //                 date.tm_mon = date.tm_mon + 6;
    //                  date.tm_mday = date.tm_mday - 28;
    //             }
    //             else{
    //                date.tm_mon = date.tm_mon + 5; 
    //             }
    //         }
    //     //3, 5,8,10; November, April, June, and September
    //         else if(date.tm_mon == 3 || date.tm_mon == 5 || date.tm_mon==8 || date.tm_mon == 10){
    //             if(date.tm_mday > 30){
    //                 date.tm_mon = date.tm_mon + 6;
    //                  date.tm_mday = date.tm_mday - 30;
    //             }
    //             else{
    //                  date.tm_mon = date.tm_mon + 5;
    //             }
    //         }

    //         else {
    //             date.tm_mon = date.tm_mon + 6;
    //         }
    //     }
        

    //     // a condition that cheks 
        
    // }

    // else if(date.tm_mon > 5){
    //     int val = 6-(11 - date.tm_mon);
    //     date.tm_mon = val; 
    //     date.tm_year = date.tm_year+1;
    // }


}