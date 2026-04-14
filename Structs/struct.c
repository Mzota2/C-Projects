#include <stdio.h>
// #include <stdlib.h>



int main(){
    //a student object
    struct Student{
        char name[50];
        char major[50];
        int age;
        double gpa;
    };

    // a structs is a data structure which you can store a groups of data type;

    // modelling a real world entity;

    struct Student student1 = {
        "emmanuel mzota",
        "business",
        12,
        3.5
    };
    // student1.age = 22;
    // student1.gpa = 3.2;
    strcpy(student1.name, "Emmanuel mzota");
    // strcpy(student1.major, "Business");

    printf("%s", student1.name);


    return 0;
}