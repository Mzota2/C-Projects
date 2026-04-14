#include "boys header.h"
#include "girls header.h"


void boys :: binput (){
	for (int i=0;i<2;i++)
	{
		cout<<"Enter Boy Name  "<<i+1<<endl;
		cin>>bname[i];
		
		cout<<"Enter Boy grade "<<i+1<<endl;
		cin>>bgrade[i];
	}
}

double boys :: bsummationFunction()
{
	bsum = 0;
	
	for (int i=0;i<2;i++)
	{
		bsum+=bgrade[i];	
	}
	
	cout<<"Sum is "<<bsum<<endl;
}

double Boystudent::bCalculateAverage()
{
	
	baverage = bsum/2;
	cout<<"Average is "<<baverage<<endl;
}

/*void boys :: getcharacters()
{
	cout<<"Enter characters : ";
	
	for (int i = 0;i<2;i++)
	{
		cin>>*(characters + i);
	}
	
}
*/

