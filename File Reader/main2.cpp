#include <iostream>
#include <istream>
#include <ostream>
#include <fstream>

using namespace std;


void createFile(){
        
    string fileName;
    cout <<  "Enter filename with extension: ";
    cin >> fileName;

    fstream myFile;
    myFile.open(fileName, ios::out);

    if(myFile){
        cout << "File created successfully" << endl;
    }

    else{
        cout << "Error while creating the file, try again later" << endl; 
    }

    myFile.close();
}

void writeFile(){
    bool messageComplete = false;
    string message;
    string filename;
    cout << "Enter filename with extension: ";
    cin >> filename;

    fstream myFile;
    myFile.open(filename, ios::out);

    if(myFile){
        while(messageComplete == false){
            cout << "Enter Message: " <<endl;
            getline(cin, message);
            getline(cin, message);
            myFile << message;

            if(getchar() == !EOF){
                messageComplete ==true;
            }
        }
    
    }
    else{
        cout << "Error while writing to file" << endl;
    }

    myFile.close();

}

void updateFile(){

    string filename;

    cout << "Enter filename with extension: ";

    cin >> filename;

    fstream myFile;
    myFile.open(filename, ios::app);

    if(myFile){

    }
    else{
        cout << "Error while appending text to file" << endl;
    }

}

void deleteFile(){
    char filename [20];

    
    cout << "Enter filename with extension: ";
    cin >> filename;
    int result = remove(filename);

    if(!result){
        cout << "File deleted successfully" << endl;
    }

    else{
        cout << "Failed to delete file" << endl;
    }
}

int main(){

    fstream myFile;
    int menuOption;


    string fileMethods [4] = {
        "Create (+)",
        "Write (+)",
        "Update (-+)",
        "Delete (-)"
    };

    for (int i = 0; i < 4; i++)
    {
        /* code */

        cout << i+1 << ". " << fileMethods[i] << endl;
    }

    cout <<"Select Menu Option: " << endl;

    cin >> menuOption;

    switch (menuOption)
    {
    case 1:
        createFile();
        break;
    case 2:
        writeFile();
        break;

    case 3:
        updateFile();
        break;

    case 4:
        deleteFile();
        break;
    
    default:
        cout << "Invalid selection" << endl;
        break;
    }
    
    return 0;

}