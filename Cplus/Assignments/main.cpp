#include <iostream>
using namespace std;

class Grade {
    public:
        double programming;
        double linearAlgebra;
        double staticsAndDynamics;
   

    Grade( double sProgramming, double sLinearAlgerba, double sStaticsAndDynamics){
        this->programming = sProgramming;
        this->linearAlgebra = sLinearAlgerba;
        this->staticsAndDynamics = sStaticsAndDynamics;
    }

    double getAverage(){
        double result;


        result = (programming + linearAlgebra + staticsAndDynamics) / 3.0;
        return result;
    }

    void displayGrades(){

        cout << "Programming :: " << programming << endl;
        cout << "Linear Algebra :: " << linearAlgebra << endl;
        cout << "Statics & Dynamics :: " << staticsAndDynamics << endl;
    }
};

class Student {
    private:
        string studentRegistrationNumber;

    public:
        string fullName;
        string program;
        string department;
        double gradesAverage;


    Student(string sFullName, string sProgram, string sDepartment){
        this->fullName = sFullName;
        this->program = sProgram;
        this->department = sDepartment;

    }

    void setStudentRegNumber(string regNumber){
       if(regNumber.length() >= 10){
        studentRegistrationNumber = regNumber;
       
       }else{
        cout << "Invalid Input" << endl;
       } 
    }

    string getStudentRegistrationNumber(){
        return studentRegistrationNumber;
    }

};

int main(){
  
    Grade sGrade1 (100, 80, 90); 
    Grade sGrade2 (60, 100, 70);
    Grade sGrade3 (70, 80, 90);
    Grade sGrade4 (60, 50, 90);
    Grade sGrade5 (70, 80, 100);

    Student student1 ("Emmanuel Chirambo", "Bachelor of Civil Engineerin Water", "Civil Engineering");
    student1.gradesAverage = sGrade1.getAverage();
    Student student2 ("Kelvin Banda", "Bachelor of Civil Engineerin Structures", "Civil Engineering");
    student2.gradesAverage = sGrade2.getAverage();
    Student student3 ("Precious Mbewe", "Bachelor of Civil Engineerin Transport", "Civil Engineering");
    student3.gradesAverage = sGrade3.getAverage();
    Student student4 ("Tania Abdul", "Bachelor of Civil Engineerin Water", "Civil Engineering");
    student4.gradesAverage = sGrade4.getAverage();
    Student student5 ("Rolland James", "Bachelor of Civil Engineerin Water", "Civil Engineering");
    student5.gradesAverage = sGrade5.getAverage();

    cout << "Name: " << student1.fullName << endl;
    cout << "Average: " << student1.gradesAverage  <<endl;
    sGrade1.displayGrades();
    
    return 0;
}