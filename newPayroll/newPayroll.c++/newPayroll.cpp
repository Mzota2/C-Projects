#include <iostream>
#include <fstream>
# include <string>

using namespace std;

struct employees{

    string  name[20];
    string gender[20];
    string ID[20];
    int hours[40];
    int overtime[20];
    int gross[20];
    int net[20];

};

int main(){
int payrate = 2000;
bool choice=true;
int response;
int pick;


/*fstream payroll;
payroll.open("employee_payroll.txt" ios:: app);*/

do{

/*payroll<<"............................................................""\n";
payroll<<"EMPLOYEE DATA""\n\n";*/

cout<<"..........................................................."<< endl;
cout<<"PLEASE ENTER THE FOLLOWING EMPLOYEE DATA!";
cout<<"\n";



accept( employees name[20],employees gender[20], employees ID[20],employees hour[40],employees overtime[20]);

int cash = grosspay(hours,overtime,payrate);
int netpay= incometax(cash);

/*employees.gross[count]=h;
employees.net[count]=f;*/

cout<< "gross pay = "<< cash;
cout<<"\n";

cout<<"Net pay = "<<netpay;
cout<<"\n";
cout<<"..........................................................."<< endl;

//count++;//

option:
cout<<" Do you wish to enter another employee?  1.yes  2. no"<<endl;
cin>>response;

switch(response){

case 1:
    choice==true;
    break;

case 2:
    choice = false;
    break;

default :
    goto option;
    break;

}

}

while (choice);

picking:
cout<< "Do you want to view the new record?  1.yes  2.no"<<endl;
cin>>pick;

switch(pick){

case 1:
    std:string record;
   // ifstream payroll("employee_payroll.txt");//

   /* if ( payroll.is_open()){

      while(getline(payroll, record)){

        std::cout<<record<<"\n";
      }
    }
    else{
        cout<<"File is not open!"<<endl;
        goto picking;
    }
    break;

case 2:
    continue;

default:
    goto picking;
    break;

}*/

cout<<"..........................................................."<< endl;
cout<<"Entries completed successfully!"<<endl;
cout<<"..........................................................."<< endl;

/*payroll<<"............................................................""\n";
payroll.close();*/

return 0;
}


int grosspay (int a,int b ,int c ){

int gross= (a *c )+ (b *(1.5*c));

return gross ;
}

int incometax(int g){

int taxmoney= g - 10000;

int tax = taxmoney * (30/100);

return tax;

}

int accept(employees.name[20],employees.gender[20],employees.ID[20],employees.hour[40],employees.overtime[20]){

int count=0;

cout<<"Employee name:";
cin>>employees.name[count];
cout<<"\n";

payroll<<employees.name[count]"\n";

cout<<"Employee gender: ";
cin>>employees.gemder[count];
cout<<"\n";

cout<<"Employee ID: ";                           // use ios:: app inorder to append into a file//
cin>>employees.ID[count];
cout<<"\n";

starter:
    cout<<"Employee normal working hour: ";
    cin>>employees.hour[count];
    cout<<"\n";

if(employees.hour[count]<=40){
    continue;
}
else{
    goto starter;
}

hours:
cout<<"Employee overtime hours: ";
cin>>employees.overtime[count];
cout<<"\n";

if(employees.overtime[count]<= 20){
    continue;
}
else{
    goto hours;
}
count++;

return 0;
}