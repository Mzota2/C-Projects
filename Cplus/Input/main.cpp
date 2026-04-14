#include <iostream>
using namespace std;

int main(){
    int num1 ;
    int num2 ;
    string name;
    cout << "Enter your name" << endl;
    getline(cin, name); // getline(cin, variable) 
    
    cout << "Hello " << name << endl;

    return 0;
}