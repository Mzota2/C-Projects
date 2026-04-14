#include <iostream>

#include <string.h>

using namespace std;

int main(){
    
    FILE * pFile;

    char * filename ;
    char * extension = ".txt";
    cout << "Enter filename: ";
    cin >> filename;

    //string method to concatenate two strings
    strcat(filename, extension);

    cout << "What do you want to do with the file ?" << endl;

    string file_funcs[5] = {
        "Read",
        "Create",
        "Write",
        "Append",
        "Delete"
    };

    //populate the file functions on the console

    for (int i = 0 , len = 5; i < len; i++)

        cout << i+1 << ". " << file_funcs[i] << endl;
    {


    //keep track of selection

    int selected;

    cout << "Select ---: ";

    cin >> selected;

    switch (selected)
    {
    case 1:
        readFile(filename);
        break;
    case 2:
        createFile(filename);
        break;
    case 3:
        writeFile(filename);
        break;
    case 4:
        appendFile(filename);
        break;
    case 5:
        deleteFile(filename);
        break;
    default:
        break;
    }


    }
    return 0;
}

void readFile(char * filename){

    FILE * pFile;
    pFile = fopen(filename, "r");

    //array to record file contents
    char file_contents [100];

    while (fgets(file_contents, 100, pFile))
    {
        /* code */
        cout << file_contents <<endl;

    }

    fclose(pFile);

}

void writeFile(char * filename){
      //read the first line
    FILE  * pFile;

    //opens the file
    char fileInput[100];
   

    cout << "Type here ---- : " << endl;
    gets(fileInput);

    pFile = fopen(filename, "w");

    //close the file
    fclose(pFile);

}

void appendFile(char * filename){
     //read the first line
    FILE *pFile;

    //opens the file
    char fileInput[20];
   

    cout <<"Append to file text:" <<endl;
    gets(fileInput);

    //printf("%s", fileInput);

    //appending
    pFile = fopen(filename, "a");
    fprintf(pFile, fileInput);

    // //close the file
    fclose(pFile);

}

void deleteFile(char * filename){

     //deletes file
    if(remove(filename) == 0){
        printf("File was deleted successfully");
    }

    else{
        printf("Failed to delete file");
    }

}

void createFile(char * filename){

    //read the first line
    FILE  * pFile;

    //opens the file
    char fileInput[100];
   

    cout << "Type here ---- : " << endl;
    gets(fileInput);

    pFile = fopen(filename, "w");

    //close the file
    fclose(pFile);

}