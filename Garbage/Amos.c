#include<stdio.h>
int main(){
    int studentGrade;
    printf("enter student grade");
    scanf("%d",&studentGrade);
    if(studentGrade<50){
        printf("student has failed");
    }
    if(studentGrade>=50){
       
     printf("student has passed");
    }
    return 0;
}