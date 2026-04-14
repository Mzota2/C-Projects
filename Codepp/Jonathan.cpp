#include<iostream>
#include<cmath>
#include<cstdbool>
using namespace std;
double pythagorastheorem(double x, double y);
double areaofcircle(double,double radius);
int areaofrectangle(int a,int b);
double radians(double,double degree);
long double quadraticformula(long double f,long double h,long double c);
double distanceformula (double x1,double,double y1,double);
//double lawofcosines (double f,double g,double h);
float perimeterofcircle(float,float d);
double volumeofsphere(double,double radius);

int main ()
{
	//declaring variables
	double num1,num2,result,angle,arithmetic;//,cos,sin,tan,sqrt,pow,acos,asin,cbrt,ceil,result;
	char power;
	int i;
	int choice;
	char operation;
	char ways[18][34]={
		"1 cos",
		"2 sin",
		"3 tan",
		"4 sqrt",
		"5 pow",
		"6 acos",
		"7 asin",
		"8 cbrt",
		"9 ceil",
		"10 arithmetic",
		"11 length of hypotunese",
		"12 area of circle",
		"13 perimeter of circle",
		"14 volume of sphere",
		"15  radians to degrees(angles)",
		"16 value of variable equation",
		"17  distace between two points",
		"18 angle by cosine rule"
		
		
	};
	for(int i=0;i<=10;i++)
	{
		cout<<ways[i]<<"="<<"\n";
		
	}
	cout<<"select your choice\n";
	cin>>choice;
	if(choice==4||choice==8||choice==9)
	{
		cout<<"enter a number\n";
		cin>>num1;
	
	}
	else if (choice==5)
	{
		cout<<"enter first number\n";
		cin>>num1;
		cout<<"enter power\n";
		cin>>num2;
		
	}
	else if(choice==1||choice==2||choice==3||choice==6||choice==7)
	{
		cout<<"enter an angle in radians\n";
		cin>>angle;
	}
	

			
	switch(choice){
	case 1:
		cout<<"cosine of angle is:\n"<<cos (angle)<<endl;
		break;
	
    case 2:
		cout<<"sine of angle is:\n"<<sin(angle)<<endl;
		break;
	
	case 3:
		cout<<"tangent of an angle is:\n"<<tan(angle);
		break;
	
	case 4:
		cout<<sqrt(num1);
		break;	
	
	case 5:
		cout<<pow(num1,num2);
		break;
	
	case 6:
		cout<<"arccosine of an angle is:\n"<<cos(num1)<<endl;
		break;
	
	case 7:
		cout<<"arcsine of an angle is:\n"<<asin(num1)<<endl;
		break;
	
	case 8:
	  	cout<<cbrt (num1);
		break;
	
	case 9:
		cout<<ceil(num1);
		break;

    case 10:
    		
		cout<<"menu\n";
		cout<<"operator\n";
		cout<<"+\n";
		cout<<"-\n";
		cout<<"*\n";
		cout<<"/\n";
		cin>>operation;
		cout<<"enter first number\n";
		cin>>num1;
		cout<<"enter second number\n";
		cin>>num2;

		switch(operation){
		
		case '+':
			result=num1+num2;
			cout<<result<<endl;
			break;
		
		case '-':
			result=num1-num2;
			cout<<result;
		
			break;
		
		case '*':
			result=num1*num2;
			cout<<result;
			break;
		
		case '/':
			result=num1/num2;
			cout<<result;
			break;
		
		

		}

		break;

	default:
		if(choice==11||choice==12||choice==13||choice==14||choice==15||choice==16||choice==17||choice==18){      
			switch(choice)
			{
			case 11:
				double y,z,lengthofhypotunese;
				cout<<"enter two sides of your triangle or anything that resembles a triangle \n";
				cout<<"it should be rigth angled\n";
				cin>>y>>z;
				lengthofhypotunese=pythagorastheorem(y,z);
				cout<<"answer is :\n"<<lengthofhypotunese;
				break;
			case 12:
				double radius,pi,area;
				cout<<"enter radius of a circle\n";
				cin>>radius;
				area=areaofcircle(pi, radius);
				cout<<areaofcircle<<endl;
				break;

			case 13:
				int a, b,ans;
				cout<<"enter length and width of the rectangle\n";
				cin>>a>>b;
				ans=areaofrectangle(a,b);
				cout<<ans;
				break;
			case 14:
				double piii ,degree,result;
				cout<<"enter the angle in degrees\n";
				cin>>degree;
				result=radians(piii,degree);
				cout<<result;
				break;
			case 15:
				long  double x,f,h,c,output;
				cout<<"just enter the coefficient of quadratic/square part(x^2),coefficient of variable and the constant of your expression in that order\n";
				cin>>b>>a>>c;
				output=quadraticformula(b,h,c);
				cout<<output;
				break;
			case 16:
				double x1,x2,y1,y2,distance;
				cout<<"enter x_coordinates and y_coordinates of those positions you want to find distance between them as x1,x2,y1,y2 in that order\n";
				cin>>x1>>x2>>y1>>y2;
				distance=distanceformula(x1,x2,y1,y2);
				cout<<distance;
				break;
			case 17:
				float pii,dia,perimeter;
				cout<<"enter diameter of the circle\n";
				cin>>dia;
				perimeter=perimeterofcircle(pii,dia);
				cout<<perimeter;
			case 18:
				double  volume;
				cout<<"enter radius of the sphere\n";
				cin>>radius;
				volume=volumeofsphere(pi,radius);
				cout<<volume;
				break;
							
			default:
			cout<<"invalid input\n";
			}
		}
		break;
	}
	
	
	return 0;
}

double pythagorastheorem (double y, double z){
	return sqrt(y*y+z*z);
}
double areaofcircle(double 	pi, double radius)
{
	double result; //define variable to store result
	// double pi,radius,radius_squared; alread defined as a parameter
	double radius_squared=radius*radius;
	result =  pi*radius_squared;
	return result;
}
int areaofrectangle(int a,int b)
{
	return a*b;
}
double radians(double pi, double degree)
{    
     const double piii=22/7;
		return degree*piii/180;
}
long double quadraticformula(long double f,long double h,long double c)
{
	return  -f+sqrt((f*f)-4*(h*c))/(2*h)&&-f-sqrt((f*f)-4*(h*c))/(2*h);
}
double distanceformula(double x1,double x2,double y1,double y2)
{    
    double x,y;
    x=x2-x1;
    y=y2-y1;
	return sqrt((x*x)-(y*y));
}
float perimeterofcircle(float pii,float dia)
{   
    // const float pii=22/7; already defined pi as a paramater
	return pii*dia;
}
double volumeofsphere(double pi,double radius)

{  
	double result;

//    const double pi=22/7; already defined pi as paramater
	result = 4/3*pi*radius*radius;
   return result ;	
}




	
	
	
			