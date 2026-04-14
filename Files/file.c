#include <stdio.h>

int main(){

    //any file

    // file modes r, w, a, 
    char line[255];

    FILE * fpointer = fopen("employees.txt", "r"); //w overrites the file
    // fprintf(fpointer, "Thom : Salesman \nJohn: Receptionist");

    fgets(line, 255, fpointer);
    //fgets(line, 255, fpointer);


    printf("%s", line);

    fclose(fpointer); //closes the file

    //reading info from a file

    




    return 0;
}