#include <iostream>

using namespace std;

class Student {
    private:
        string reg_Number;
    public:
        string firstname;
        string lastname;
        int age;
        string major;
        double gpa;

        Student (string sfirstname, string sLastname, int sAge, string sMajor, double sGpa){
            this->firstname = sfirstname;
            this->lastname = sLastname;
            this->age = sAge;
            this->gpa = sGpa;
            this->major = sMajor;

        }

        void setRegNumber(string sRegNumber){

            if(sRegNumber.length() == 14){
                reg_Number = sRegNumber;
            }

            else{
                reg_Number = "NULL";
            }
           
        }

        string getRegNumber(){
            return reg_Number;
        }

        string displayFullName(string firstname, string lastname){
            return firstname + " " + lastname;
        }
};

int main(){
    string fullname;
    string major;
    int age;
    double gpa;


    Student student1("Emmanuel", "Chirambo", 20, "Civil Engineering", 4.0);
    student1.setRegNumber("BCEW/22/SS/");

    Student student2("Dorica ", "Kamangi", 20, "Civil Engineering", 4.0);
    student2.setRegNumber("BCEW/22/SS/002");

    string fullName_1 =  student1.displayFullName(student1.firstname, student1.lastname);
    string fullName_2 =  student2.displayFullName(student2.firstname, student2.lastname);

    cout << student1.age << endl << fullName_1<< endl << student1.major << endl << student1.getRegNumber() << endl;
    cout << student2.age << endl << fullName_2 << endl << student2.major << endl << student2.getRegNumber() << endl;
    return 0;
}