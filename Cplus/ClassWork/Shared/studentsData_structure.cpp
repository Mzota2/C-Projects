#include <iostream>
#include <iomanip>
using namespace std;

struct student
{
    char regNo [15];
    char surname [15];
    char firstname [15];
    char gender;
    int fGrade, sGrade;
};
int main()
{
    struct student s1;

    cout<<"Enter reg No"<<endl;cin>>s1.regNo;
    cout<<"Enter surname"<<endl;cin>>s1.surname;
    cout<<"Enter firstname"<<endl;cin>>s1.firstname;
    cout<<"Enter gender"<<endl;cin>>s1.gender;
    cout<<"Enter first grade"<<endl;cin>>s1.fGrade;
    cout<<"Enter second grade"<<endl;cin>>s1.sGrade;

    cout<<"Reg No.  "<<"\t"<<"|"<<" Surname"<<"\t"<<"|"<<" FirstName"<<"\t"<<"|"
    <<" Gender"<<"\t"<<"|"<<" Programming I"<<"\t"<<"|"<<" Programming II"<<"\t"<<"|"<<endl;

    cout<<std:: setw(9)<<s1.regNo<<"\t"<<"|"<<std:: setw(8)<<s1.surname<<"\t"<<"|"<<std:: setw(10)<<s1.firstname<<"\t"<<"|"
    <<std:: setw(7)<<s1.gender<<"\t"<<"|"<<std:: setw(14)<<s1.fGrade<<"\t"<<"|"<<std:: setw(15)<<s1.sGrade<<"\t"<<"|"<<endl;
}