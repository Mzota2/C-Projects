#include <stdio.h>
#include "get.c";

void readFile();
void writeFile();
void updateFile();
void deleteFile();

int main(){
    int functionality;
    char filename [20];
    
    getSum(20);

    
    char options [4][10] = {
        "Read",
        "Write",
        "Update",
        "Delete"
    };

    //displays options to the user;
    for (int i = 0; i < 4; i++)
    {
        /* code */

        printf("%d. %s \n", i+1, options[i]);
    };
    

    // fPtr = fopen('file.txt', 'r');

    printf("Select option: ");
    scanf("%d", &functionality);

    //switch statement, chooose option

    printf("Enter filename: ");
    scanf("%s.txt", &filename);

    char fileExt[] =".txt";

    strncat(filename, &fileExt, 4); //appends file extension to filename

    switch (functionality)
    {
    case 1:
        readFile(filename);
        break;

    case 2:
        writeFile(filename);
        break;

    case 3:
        updateFile(filename);
        break;

    case 4:
        deleteFile(filename);
        break;
    
    default:
        printf("Invalid option \n");
        break;
    }

  

    return 0;

}

void readFile(char filename[]){
    char value [100];
    //read the first line
    FILE *fPtr;

    //opens the file
    fPtr = fopen(filename, "r");

    //gets the value of the file
    

    while(fgets(value, 100, fPtr)){
        printf("%s \n", value);
    }

    //print the value assigned to value

    //close the file
    fclose(fPtr);


}

void writeFile(char filename[]){

     //read the first line
    FILE *fPtr;

    //opens the file
    char fileInput[100];
   

    printf("Type text: \n");
    gets(fileInput);
    fgets(fileInput, 100, stdin);

    printf("%s", fileInput);

    fPtr = fopen(filename, "w");
    if(fprintf(fPtr, fileInput)){
        printf("File was created successfully");
    }

    else{
        printf("Something went wrong");
    }

    //close the file
    fclose(fPtr);


}

void deleteFile(char filename[]){
    //deletes file
    if(remove(filename) == 0){
        printf("File was deleted successfully");
    }

    else{
        printf("Failed to delete file");
    }

}

void updateFile(char filename[]){

    //read the first line
    FILE *fPtr;

    //opens the file
    char fileInput[20];
   

    printf("Append to file text: \n");
    gets(fileInput);
    fgets(fileInput, 20, stdin);

    printf("%s", fileInput);

    fPtr = fopen(filename, "a");
    fprintf(fPtr, fileInput);

    // //close the file
    fclose(fPtr);

}