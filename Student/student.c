#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int age;
    double gpa;
    char name [50];
    char major [50];

};


void decideGrade(int grade){
    if(grade >= 50){
    
        if(grade >=65){
            printf("Pass with credit");
        }
        else if(grade >=75){
            printf("Pass with distinction");
        }
        else{
            printf("Pass");
        }
    }

    else{
        printf("Fail");
    }
}



int main(){

    int grade;

    printf("Enter grade: ");
    scanf("%d", &grade);
    decideGrade(grade);

    return 0;
}