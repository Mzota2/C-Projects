#include <iostream>
#include <string>

using namespace std;

class boys
{
	private:
		string bname[2];
		int bgrade[2];
		//char characters [2];
		
		
	public:
		double bsum;
		double baverage;
		double bsummationFunction();
		void binput();
		
		//void getcharacters();
		
};

class Boystudent : public boys
{
	public:
		double bCalculateAverage();
		
};

class CharacterPrinter
{
	public:
		
		void printcharacters(const char* characters);
};




