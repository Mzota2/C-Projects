#include <iostream>
#include <string>
using namespace std;

class Student {       // The class
  public:             // Access specifier
    int cseScore;        // Attribute (int variable)
    int calcScore;
    int avgScore;
    string name;  // Attribute (string variable)
};

int main() {
  Student emmanuel;  // Create an object of MyClass

  // Access attributes and set values
  emmanuel.cseScore =40;
  emmanuel.calcScore = 50;
  emmanuel.name = 'Emmanuel';

  emmanuel.cseScore =40;
  emmanuel.calcScore = 50;
  emmanuel.name = 'Emmanuel';

  cout << "Enter student name :" ;
  cin >> emmanuel.name; 



  // Print values
  cout << myObj.myNum << "\n"; 
  cout << myObj.myString; 
  return 0;
}
