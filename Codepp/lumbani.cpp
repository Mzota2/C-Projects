#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	double num,base_num,exponent;
	double length,base,height,area,perimeter;
	cout<<"enter length,base,height\n";
	cin>>length>>base>>height;
    cout<<"enter number, base number and exponent\n";
    cin>>num>>base_num>>exponent;
    cout<<"sine of number entered\n"<<sin(num)<<endl;
    cout<<"cosine of number entered\n"<<cos(num)<<endl;
    cout<<"tangent of number entered\n"<<tan(num)<<endl;
    cout<<"square root of number entered\n"<<sqrt(num)<<endl;
    cout<<"power of base raised to exponent\n"<<pow(base_num,exponent)<<endl;
    	area=(base/2)*height;
	perimeter=length+base+height;
	cout<<"perimeter\n"<<perimeter<<endl;
	cout<<"area of triangle\n"<<area<<endl;
	if(height*height+base*base==length)
	{
	cout<<"right angled triangle\n"<<endl;
    }
    else
    {
    cout<<"not a right angled triangle/n";
	}
    return 0;
}