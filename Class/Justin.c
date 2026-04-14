#include<stdio.h>
#include<time.h>
int main()
{
int num_products,i;
char date[11];
time_t(now)=time(NULL);
struct tm *current_date=localtime(&now);


struct tm today = *current_date;

// Get current date
printf ("date,%02d-%02d-%d", today.tm_mday,today.tm_mon+1,today.tm_year+1900);
printf("Enter the number of products to produce(between 100 and 1500: \n)");
//scan here
scanf("%d", &num_products);
if(num_products<100 || num_products>1500){ // dont put quotation marks
printf("Invalid number of products.please enter a number between 100 and 1500\n");
}


//use while loop and not for loop because everytime it will print 1500 sannitizers

for (i=1; i<=1500; i++){ //it is for not For
//int num_products;
char SN[20];
printf ("0-%05d-568-HS",i);
// calculate expiry date


int day = today.tm_mday;
int month= today.tm_mon+1+6;//adding 6 months
int year = today.tm_year+1900;

//it is if not If and include parenthesis
if(month > 12){
    month-=12;
    year++;
}

    printf("SN:%s\nDateproduced:%\nExpiry Date:%02d-%02d-%d\nName of products:Hand Sanitizer\n", SN,date,day,month,year);
}
return 0;
}