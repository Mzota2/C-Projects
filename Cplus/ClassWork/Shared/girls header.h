#include <iostream>
#include <string>

using namespace std;

class girls
{
	private:
		string gname[2];
		int ggrade[2];
	//	char characters [2];
		
		
	public:
		double gsum;
		double gaverage;
		double gsummationFunction();
		void ginput();
		
};

class Girlstudent : public girls
{
	public:
		double gCalculateAverage();
		
};



