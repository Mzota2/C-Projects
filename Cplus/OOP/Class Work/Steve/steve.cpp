#include <iostream>
#include <fstream>

using namespace std;




class Student {

    public:
        string fullname;
        string program;
        string regNo;

        Student (string sfullname, string sprogram, string sRegNo){
            this->fullname = sfullname;
            this->program = sprogram;
            this->regNo = sRegNo;
        }

            
        void handleWrite(string filename, string regNo){
            ofstream records(filename,  ios::out | ios::app);

            if(records.is_open()){
                records << regNo << endl;
                records.close();
                

                cout<< endl << "Successfully updated records" <<endl;
            }

            else{
                cout << endl <<"Unable to open file for writing" << endl;
            }
        }

        void recordStudent(){

            if(program == "BECE" || program =="bece"){
                handleWrite("bece.txt", regNo);
            }

            else if(program == "BETE" || program == "bete"){
                handleWrite("bete.txt", regNo);
            }
              
        }
};

int main(){

    Student student1("EmmanUel chirambo", "BETE", "BECE/22/SS/003"); //calls constructor function to create student object by passign fullname, programn, regnumber

    cout << student1.fullname; //testing prints student name
    student1.recordStudent(); //calls recordStudent method from the student class and records the student regi number;


    return 0;
}