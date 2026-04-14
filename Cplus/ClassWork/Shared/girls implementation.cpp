#include "girls header.h"
#include "boys header.h"



void CharacterPrinter :: printcharacters(const char* characters)
{

	cout<<"Characters entered in boys are : "<<characters<<endl;
}
void girls :: ginput ()
{
	for (int i=0;i<2;i++)
	{
		cout<<endl<<"Enter Girl Name "<<i+1<<endl;
		cin>>gname[i];
		
		cout<<"Enter Girl grade "<<i+1<<endl;
		cin>>ggrade[i];
	}
}

double girls :: gsummationFunction()
{
	gsum = 0;
	
	for (int i=0;i<2;i++)
	{
		gsum+=ggrade[i];	
	}
	
	cout<<"Sum is "<<gsum<<endl;
}

double Girlstudent::gCalculateAverage()
{
	
	gaverage = gsum/2;
	cout<<"Average is "<<gaverage<<endl<<endl;
}




