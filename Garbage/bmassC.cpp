#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

//double bodymass();

//library allows app to make use of floor, ceil, setPrecision and other functions for executing doubles
#include <bits/stdc++.h>
using namespace std;

double bodymass(){

	//double data type lets the app to output decimal numbers for accuracy
	double w, h, BM;
	
	cout<<" Enter w:"; cin>>w;
	cout<<" Enter h:"; cin>>h;
	
	
    BM = w/h;
	//code sets a fixed number of decimal of decimal places, other functions include floor, ceil
	cout<<fixed <<setprecision(2)<<"BM= " <<BM<<endl;

	
}


int main(int argc, char** argv) {
	
	bodymass();

	return 0;
}


int repetition(){
	
	for  (int i=1; i<20+1;  i=i+1){
		cout<<i;
	}

	
	
	return 0 ;
}
