#include <iostream>
#include <iomanip>
using namespace std;

typedef struct Student{
    string regNo;
    string surname;
    string firstname;
    string gender;
    int programming1;
    int programming2;
} Student;

double getAverage(double sum, int count){
    double result = sum / count;
    return result;
}

void printRowLines(){
    for (int j = 0; j < 7; j++){
                /* code */
            cout << "-----------------------";
        }
        cout << endl;
}

void printColumLabels(){
    cout << "FIRSTNAME" << "\t" << "|";
    cout <<setw(20) << "SURNAME" << "\t" << "|";
    cout <<setw(20) << "GENDER" << "\t" << "|"; ;
    cout <<setw(20) << "REGISTRATION NO" << "\t" << "|";;
    cout <<setw(20) << "PROGRAMMING 1" << "\t" << "|";;
    cout <<setw(20) << "PROGRAMMING 2" << "\t" << "|";;
    cout <<setw(20) << "AVERAGE" << "\t" << "|"<< endl;
}

Student * createDB(int counter, int studentsNum, Student studentsArray[20]){
    Student student1;
    Student * studentsDB = studentsArray;
    while (counter  < studentsNum)
        {
        cout << "Enter student firstname: ";
        cin >> student1.firstname;
        cout << "Enter student surname:  ";
        cin >> student1.surname;
        cout << "Enter student regNO: ";
        cin >> student1.regNo;
        cout << "Enter student gender (m|f)";
        cin >> student1.gender;

        cout <<"-----------GRADES-----------" << endl;
        cout <<"Programming 1: ";
        cin >> student1.programming1;
        cout << "Programming 2: ";
        cin >> student1.programming2;

        studentsDB[counter] = student1;
        counter++;

    }
    return studentsDB;

}

int main(){
    int counter = 0;
    int studentsNum;

    cout << "How many students to do you want to enter into DB ? : ";
    cin >> studentsNum;
    Student studentsArray[20];

    Student * studentsDB= createDB(counter, studentsNum, studentsArray);
      cout << studentsDB[0].firstname<<endl;

    // table of students
    printRowLines();

    printColumLabels();

  
    
    for (int i = 0; i < studentsNum; i++)

    {
        if(i == 0){
            printRowLines();
        }
         
        cout << studentsDB[i].firstname << "\t" << "|";
        cout << setw(20) << studentsDB[i].surname << "\t" << "|";
        cout << setw(20) << studentsDB[i].gender << "\t" << "|";
        cout << setw(20) << studentsDB[i].regNo << "\t" << "|"; ;
        cout << setw(20) << studentsDB[i].programming1 << "\t" << "|";;
        cout << setw(20) << studentsDB[i].programming2 << "\t" << "|";;
        cout << setw(20) << getAverage(studentsDB[i].programming1 + studentsDB[i].programming2, 2)<< "\t" << "|" << endl;
        
        printRowLines();
    }
    

}