//mpamba simulator 
#include<stdio.h>

int Buy_Airtime();
int Send_Money();
int Cash_Out();
int Make_Payments();
int Banks_Financial_services();
int E_Ticketing();
int My_Account();
int NCHE();

int main()
{
    int response,option;
    double a,b;

    do{ 
        printf("Mpamba-Main Menu \n");

       char outline[30][30]={
            "Buy Airtime",
            "Send Money",
            "Cash Out",
            "Make Payments",
            "Banks & Finacial Services",
            "E-Ticketing",
            "My Account",
            "NCHE",
             };

          for(int i =0;i<8;i++)
          {
             printf("%d.%s \n",i+1,outline[i]);
          }
             printf("select option: ");
             scanf("%d",&option);
          


        switch(option)
        {
          case 1:
          Buy_Airtime();
          break;

          case 2:
          Send_Money();
          break;

          case 3:
          Cash_Out();
          break;

          case 4:
          Make_Payments();
          break;

          case 5:
          Banks_Financial_services();

          case 6:
          E_Ticketing();
          break;

          case 7:
          My_Account();
          break;

          case 8:
          NCHE();
          break;

          default:
          printf("invalid option\n");

        }
        printf("operation succefully carried out\n");

        printf("Do you want to carry out another operation?\n");
         printf("\nPress 1 for Yes ");
        printf("\nPress 2 for No ");
        scanf("%d", &response);

        if(response ==2){
            printf("TNM your truly Malawian Network");


    }
} 
  while (response==1);
  return 0;

}

int Buy_Airtime(){

int response,option;
int a,b,c;

char methods[20][20]={
  "Airtime",
  "Bundles",
};
for(int s=0; s < 2;s++)
{
printf("%d.%s\n",s+1,methods[s]);
}
printf("select option: ");
scanf("%d",&option);
 
 switch(option)

 {
  case 1:

     printf("please select:\n");
     printf("\n1.For my Number ");
     printf("\n2.For another number "); 

     scanf("%d",&response);
     if(response==1){
      printf("Enter amount: ");
      scanf("%d",&a);

      printf("Enter Pin to Confirm Airtime top-up: ");
      scanf("%d",&b);

      if (b==0000) 
      {
      printf("Your number has been creadited with airtime\n");
      }
      else{
        printf("incorrect pin");
      }
      
     }
     else{
      printf("Enter Phone Number");
      scanf("%d", &c);

      printf("Enter amount");
       scanf("%d",&a);

      printf("Enter Pin to Confirm Airtime top-up: ");
      scanf("%d",&b);

      if (b==0000) 
      {
      printf("The number has been creadited with airtime\n");
      }
      else{
        printf("incorrect pin");
      }
  }
  break;

  case 2:
    printf("Please select: ");
    printf("\n1.Data Bundles");
    printf("\n2.Voice Bundles");
    printf("\n3.SMS Bundles");
    scanf("%d",&response);

  }
 }
int Send_Money(){

}

int Cash_Out(){

}
int Make_Payments(){

}
int Banks_Financial_services(){

}
int E_Ticketing(){

}
int My_Account(){

}
int NCHE(){

}