#include <stdio.h>
int main(){
    char studentName [20];
    const int studentGrade;

   char arr[3][10] = {"Kondwani", "Emmanuel", "Promise"};

    printf("String array Elements are:\n");
    
    for (int i = 0; i < 3; i++){
        printf("%d %s\n", i+1, arr[i]);
    }
    
    printf("Enter Student Name: ");
    scanf("%s", studentName);
    printf("Enter Student Grade: ");
    scanf("%d", &studentGrade);

    if (studentGrade >= 50){
        printf("Congratulations %s you have passed", studentName);
    }
    else{
        printf("%s unfortunately you have not passed", studentName);
    } 

    return 0;


}

