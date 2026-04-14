#include <iostream>
#include <fstream>

using namespace std;




class Student {

    public:
        string fullname;
        string program;
        string regNo;

        // Student (string sfullname, string sprogram, string sRegNo){
        //     this->fullname = sfullname;
        //     this->program = sprogram;
        //     this->regNo = sRegNo;
        // }

            
        void handleWrite(string filename, string regNo){
            ofstream records(filename, ios::out | ios::app);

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

    Student student1;; //student object
    Student studentsArr[20]; //an array of type Student
    

    int counter = 0, studentsNum;
    string fullname, program, regNo;

    cout << "How many students do you want to enter ? ";
    cin >> studentsNum;

    while (counter < studentsNum)
    {
        cout << "Enter student fullname: ";
        getline(cin >> ws, fullname);

        cout << "Enter student program (BECE|BETE): ";
        cin >> program;

        cout << "Enter student registration number : ";
        cin >>regNo;

        student1.fullname = fullname;
        student1.program = program;
        student1.regNo = regNo;
        student1.recordStudent(); //records the student;

        studentsArr[counter] = student1;

        counter++;
    }

    cout << "All Students" << endl;

    for (int i = 0; i < studentsNum; i++)
    {
        cout << studentsArr[i].fullname << " :: " << studentsArr[i].program << " :: " << studentsArr[i].regNo<< endl;
        cout << "--------------------------------------------------------------"<<endl;
        
    }
    
    

    return 0;
}