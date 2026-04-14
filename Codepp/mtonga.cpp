#include <iostream>
using namespace std;

int main(){
    cout<<"Welcome to the simple calculator \n";
    cout<<"Choose the type of calculation you want to do \n";
    cout<<"1. Addittion \n";
    cout<<"2.Subtraction \n";
    cout<<"3.Multiplication \n";
    cout<<"4.Division \n" ;
    int choice;
    int num1;
    int num2;
    int result;
    cin>>choice;
    if (choice==1)
    { 
    cout<<"Enter 1st number here \n";
      cin>>num1;
      cout<<"Enter 2nd number here \n";
      cin>>num2;
      result=num1+num2;
      cout<<"The result of addition of "<<num1 <<" and " <<num2  <<" is "<<result;
    
    }
     else if (choice==2)
    { 
    cout<<"Enter 1st number here \n";
      cin>>num1;
      cout<<"Enter 2nd number here \n";
      cin>>num2;
      result=num1-num2;
      cout<<"The result of subtraction of "<<num1 <<" and " <<num2  <<" is "<<result;
    
    }
    else if(choice==3) 
    { 
    cout<<"Enter 1st number here \n";
      cin>>num1;
      cout<<"Enter 2nd number here \n";
      cin>>num2;
      result=num1*num2;
      cout<<"The result of multiplication of "<<num1 <<" and " <<num2  <<" is "<<result;
    
    }
    else if (choice==4)
    { 
    cout<<"Enter 1st number here \n";
      cin>>num1;
      cout<<"Enter 2nd number here \n";
      cin>>num2;
      result=num1/num2;
      cout<<"The result of division of "<<num1 <<" and " <<num2  <<" is "<<result;

    }
    else{
        cout<<"you have entered invalid option";
    }
    
   
    
    return 0;
}