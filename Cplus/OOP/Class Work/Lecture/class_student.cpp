// simplified struct to class example

#include <iostream> 
#include <string>
#include <cmath>
#include <stdlib.h>

using namespace std;

class student  
{ 
   private: 
      string reg_number, name; 
      char gender; 
      int programming_i, programming_ii;
    
   public:
     
    // constructor to initialize the student object
    student(string reg_number, string name, char gender,  int programming_i, int programming_ii)
	: reg_number(reg_number), name(name), gender(gender), programming_i(programming_i), programming_ii(programming_ii) {} 
     
	// member function to calcuate average
	int average()
	   {
		   return round((programming_i + programming_ii)/2 + 0.5);
	   } 
	
	// member function to display student details
    void display_student_details() 
	   {
          cout << "\n student details are : " << endl;
          cout << "------------------------" << endl << endl;
	      cout << "reg # : " << reg_number << endl; 
          cout << "name : " << name << endl; 
          cout << "gender : " << gender << endl; 
          cout << "programming_i : " << programming_i << endl; 
          cout << "programming_ii : " << programming_ii << endl; 
          cout << "average : " << average() << endl;
       }
};

int main() 
{
  string reg_number, name; 
  char gender;
  int programming_i, programming_ii;
  
  // enter student details
  cout << "\n enter student_i details : " << endl;
  cout << "--------------------------" << endl << endl;
  cout << "reg # : "; cin >> reg_number; cout << endl; 
  cout << "name : "; getline(cin>>ws, name); cout << endl; 
  cout<< "gender : "; cin >> gender; cout << endl; 
  cout << "programming_i : "; cin >> programming_i; cout << endl; 
  cout << "programming_ii : "; cin >> programming_ii; 

  // student object
  student student_i(reg_number, name, gender, programming_i, programming_ii); 
  
  // clear screen for display
  system ("cls");
  
    
  // display student_i details
  student_i.display_student_details(); 
  
 
  return 0; 
}


