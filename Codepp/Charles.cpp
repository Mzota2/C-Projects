#include<iostream>
#include<cmath>
using namespace std;
int main(){
    
    double angleradians;
    int  num1,num2;
    char power;
	char choice;
		
	
		for(int i=0; i<=10; i++){
			cout<<"choice"<<choice<<endl;
		}
		if(choice==1||choice==2||choice||3){
			cout<<"enter angle radians";
			cin>>angleradians;
			
		}
		else if(choice==4||choice==5){
		cout<<"enter num1";
		cin>>num1;
		}
			cout<<"selct your choice""\n";
			cin>>choice;
			
		switch(choice){
			
			case 1:
				
				cout<<"cosine of angle is:"<<cos(angleradians)<<endl;
				break;
		    case 2:
		    	 
			cout<<"tangent of angle is :"<<tan(angleradians)<<endl;
			     break;
			     
	       case 3:
	       	
		   cout<<"sine of angle is:"<<sin(angleradians)<<endl;
		        break;
				
		    
		    case 4:
		
					cout<<"power of number is:"	<<pow(num1,num2)<<endl;
					break;			     
	        case 5:
	        	cout<<sqrt(num1);
	        	break;
	        	
	   case 6:
	        cout<<"menu"<<endl;
	char opt;
	
	cout<<"enter num1"<<endl;
	cin>>num1;
	cout<<"enter num2"<<endl;
	cin>>num2;
	cout<<"choose operator(*,+,-,/)"<<endl;		     	
					
		}
		
		
	
	char opt;
	
	cout<<"enter num1"<<endl;
	cin>>num1;
	cout<<"enter num2"<<endl;
	cin>>num2;
	cout<<"choose operator(*,+,-,/)"<<endl;
	cin>>opt;
	
	switch(opt){
		case'*':
		   cout<<"multiplicaton:"<<num1*num2<<endl;
		   break;
        case'-':	
		    cout<<"subtraction:"<<num1-num2<<endl;
			  break;
	    case'+':
		    cout<<"addition:"<<num1+num2<<endl;
			   break;
	    case'/'	:
		  if(num2!=0){
		  	cout<<"division:"<<num1/num2;}
		  	
		  	else{
		  		cout<<"Error:do not divide by zero"<<endl;}
		  	break;	
			  
			  default:
			  	cout<<"invalid input";
			  	
		  }	
		 	
	  		   
	
	return 0;
	
	
}
