#include <iostream> // Include necessary header for input/output stream
#include <string> // Include necessary header for string handling
#include <iomanip>
#include <cmath>
#include <stdlib.h>

using namespace std;


class Student { // Define a class named Student

  public:
    string regNo;
    string fullname;
   
    string gender;
    int programming1;
    int programming2;
    

    double getAverage(){
        double sum = programming1+programming2;
        return round(sum/2.0);
    }

    void displayStudent(){

    }
        
 };

void printRowLines(){
    for (int j = 0; j < 9; j++){
                /* code */
            cout << "-----------------";
        }
        cout << endl;

}

void printColumLabels(){
    cout << "| "  << setw(29) << "FULL NAME" << "\t" << "|";
    cout <<setw(20) << "GENDER" << "\t" << "|";
    cout <<setw(20) << "REGISTRATION NO" << "\t" << "|";
    cout <<setw(20) << "PROGRAMMING 1" << "\t" << "|";
    cout <<setw(20) << "PROGRAMMING 2" << "\t" << "|";
    cout <<setw(20) << "AVERAGE" << "\t" << "|"<< endl;
}
      

int main() {
  string fullname, gender, regNo;
  int programming1, programming2, counter = 0, studentsNum;

  Student studentsArr[3];
  cout << "How many students do you want to enter ? ";
  cin >> studentsNum;



//   Student studentsArr[studentsNum];
  cout << "Enter student details" << endl;

  while (counter < studentsNum){
    /* code */

    cout << "-----------------------------STUDENT " << counter+1 << " -----------------------------"<<endl;

    
    cout << "Enter full name: ";
    getline(cin >> ws, fullname);

    cout << "Enter registration number: ";
    cin >> regNo;

    cout << "Enter gender (m|f): ";
    cin >> gender;

    cout << "Enter grades " << endl;
    cout << "Enter programming1: ";
    cin >> programming1;

    cout << "Enter programming2: ";
    cin >> programming2;

    Student student;
    student.fullname = fullname;
    student.gender = gender;
    student.regNo = regNo;
    student.programming1 = programming1;
    student.programming2 = programming2;
  
    studentsArr[counter] = student;

    counter++;
  }
  
  system("cls"); //clears the screen for readability
  printRowLines();
  printColumLabels();

  for (int i = 0; i < studentsNum; i++)
  {
    /* code */
    if(i == 0){
          printRowLines();
      }

    cout <<"| " << setw(29) << studentsArr[i].fullname << "\t" << "|";
    cout << setw(20) << studentsArr[i].gender << "\t" << "|";
    cout << setw(20) << studentsArr[i].regNo << "\t" << "|"; ;
    cout << setw(20) << studentsArr[i].programming1 << "\t" << "|";;
    cout << setw(20) << studentsArr[i].programming2 << "\t" << "|";;
    cout << setw(20) << studentsArr[i].getAverage()<< "\t" << "|" << endl;


     printRowLines();
  }

  return 0;

}
