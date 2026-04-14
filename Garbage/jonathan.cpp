#include<iostream>
#include<cmath>
#include<iomanip>

using namespace std;

int main() {
    char option;
    int computation;
    int num1, num2;
    
    cout << "Mode of operation \n";
    cout << "1. Addition \n";
    cout << "2. Subtraction \n";
    cout << "3. Multiplication \n";
    cout << "4. Division \n";
    cout << "Enter your option \n";
    cin >> option;

    //add new lines to your code for easy readability


    cout << "Enter first number: "; //use langugae that the user can understand such as first number
    cin >> num1;
    cout << "Enter second number: "; //leave a space for the input
    cin >> num2;

    if(option == '1') {
      cout << "Addition";
        computation = num1 + num2;
    } else if (option == '2') {
        cout << "Subtraction";
        computation = num1 - num2;
    } else if(option == '3') {
        cout << "Multiplication\n";
        computation = num1 * num2;
    } else if(option == '4') {
        cout << "Division\n";
        if(num2 != 0) {
            computation = num1 / num2;
        } else {
            cout << "Error: Division by zero\n";
            return 1; 
        }
    } else {
        cout << "Invalid option\n";
        return 1;
    }

    cout << "Result: " << computation << endl;

    return 0;
}

//Great work