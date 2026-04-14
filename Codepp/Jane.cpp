#include <iostream>
using namespace std;
int main(){
double num1,num2,sum;
char choice;
    cout<<"Enter the first number \n";
    cin>>num1;
    cout<<"Enter an arithmetic operator +,* OR / \n";
    cin>>choice;
    cout<<"Enter the second number \n";
    cin>>num2;
    
    switch(choice){
    	case'+':
    		sum=num1+num2;
    		cout<<"The sum is "<<sum<<"\n";
    		break;
    		
    	case'*':
    		sum=num1*num2;
    		
    		cout<<"The sum is "<<sum<<"\n";
    		break;	
    	
    	case'/':
    		
    			sum=num1/num2;
    		cout<<"The sum is "<<sum<<"\n";
    		break;
    		
    	default:
    		cout<<"Invalid operator entered";
    		
  	       }
	
	
	
	return 0;
	
	
	
}