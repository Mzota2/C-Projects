#include<iostream>
using namespace std;
int main()
{
	int num1,num2;
	char opt;
	cout<<"enter first number: "<<endl;
	cin>>num1;
	cout<<"enter second number: "<<endl;
	cin>>num2;
	cout<<"choose operator(+,-,*,/)"<<endl;
	cin>>opt;
	switch(opt)
	{   case '+':
			cout<<"addition: "<<num1+num2;
		break;
		case '-':
			cout<<"subtraction: "<<num1-num2;
			break;
		case '/':
			cout<<"division: "<<num1/num2;
			break;
		case'*':
			cout<<"multiplication: "<<num1*num2;
			break;
		default:
		cout<<"invalid input";		
	}
	return 0;
}
