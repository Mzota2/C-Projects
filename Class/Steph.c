#include<stdio.h>
#include<stdlib.h>

#include<time.h>
void name_of_product();

int main()
{
int number;
printf("Enter number of product,(num>=100<=1500): ");
scanf("%d",&number);

if (number>=100 && number<=1500)
{
    for(int i=0; i<number;i++)
  { 
    
    printf("SN:0-%05d-568-HS\n",i+1);

    time_t productionDate= time(NULL);
    //what value does productionDate hold in this case?
    struct tm *cur_time = localtime(&productionDate);

    //what is cur_time? is it a variable or a pointer
    // if it is a pointer what is it pointing at
    // why are you using this -> operator instead of the dot operator

    printf("Production Date:%d-%02d-%d\n",cur_time->tm_mday,cur_time->tm_mon+1,cur_time->tm_year+1900);
    
    time_t expiryDate= time(NULL);
    struct tm *expiry_Date= localtime(&expiryDate);

    //what if the month you are appoaching has less number of days than the present?
    //what if the month you are approaching is February, which has 29 days in a leap year and 28 days in a normal year?
    //Handle these for accuracy.

    //why are you adding 7 instead of 6,
    //why are you adding 19600 to the value of the year from the structure

    printf("Expiry Date:%d-%02d-%d\n", expiry_Date->tm_mday,expiry_Date->tm_mon+7,expiry_Date->tm_year+1900);
    name_of_product();
    
   } 
}
else
{
    printf("Error\n");
}
  

 return 0;
}
void name_of_product()
{
    printf("Name of Product: Hand Sanitizer\n\n");
}
