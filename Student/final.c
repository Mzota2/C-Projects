#include <stdio.h>
#include <time.h>
#include <string.h>

struct sanitizer{
    int SN;
    char datePublished[20];
    char expirelyDate[20];
    char productName[14];
};


void mkSanitizer(struct sanitizer s1, int count, char * production, char * expire){
 //make sanitizer
    s1.SN = count + 1;
    strcpy(s1.datePublished, production);
    strcpy(s1.expirelyDate, expire);
    strcpy(s1.productName, "Hand Sanitizer");
    printf("---------------------------------\n");

 //---
            
    printf
    (
        "SN: 0000-%05d-HS \nDate Published: %s \nExpirely Date: %s \nName of Product: %s \n", 
        s1.SN, s1.datePublished, s1.expirelyDate, s1.productName
    );
//----
}


int main(){
    //initial variables

    struct tm *currentDate; 
    struct tm expireDate;
    time_t t;
    char production[100];
    char expire[100];

    //processing variables
    const int maxCount = 1500;
    const int minCount = 100;
    int val;
    int count = 0; 
    char mode;

    t = time(NULL); //stores the titme that has passed since 1 Jan 1970 in seconds
    currentDate = localtime(&t); //coverts the seconds into calendar time in form of a struct

    //update date

    expireDate =* localtime(&t);
    expireDate.tm_mon +=6;
    mktime(&expireDate); //updates and returns new time struct
    

    //stores date in today string in format month-day-year
    strftime(production, 100, "%m-%d-%Y", currentDate);  
    strftime(expire, 100, "%m-%d-%Y", &expireDate);
    
    //start label
    start:
  
        printf("Enter number of products to produce: ");
        scanf("%d", &val);

        //check if the val is in rage

        if(val >= minCount && val <= maxCount){
            
            while(count < val ){

                struct sanitizer s1;
                //make sanitizer
                mkSanitizer(s1, count, production, expire);

                count++;
            }
            //prompt label
            prompt:

                printf("\nDo you want to make another production ? (y/n): ");
                scanf(" %c", &mode);

            if(mode == 'y' || mode == 'Y'){
                 goto start;
            }
            else if(mode == 'n' || mode =='N'){
                goto end;
            }

            else{
                printf("Invalid Operator \n");
                goto prompt;
            }
        
            
        }
        else{
            printf("Invalid Range, Make sure the number is between 100 and 1500");
        }

    end:

        printf("\nProgram Closed");
    
    return 0;
}
