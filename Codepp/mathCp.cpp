#include <iostream>
#include <cmath>
using namespace std;

double arithmetic();
double trig();
double theorems();
double advanced();

int main(){
    
    int index;
    int selected;
    double result;
    // char operator;

    char quit = 'y';

    char methods[20][20] = {
        "1. Arithmetic",
        "2. Trigonometric",
        "3. Theorems",
        "4. Advanced"
    };

    do
    {
        /* code */
        for (index = 0; index < 4; index++){
            /* code */
        
            cout << methods[index];
            cout << "\n";

        }

        cout <<"Select function: ";
        cin >> selected;

        switch(selected){
            case 1:
                result = arithmetic();
                break;
            case 2:
                result = trig();
                break;

            case 3:
                result = theorems();
                break;

            case 4:
                result = advanced();
                break;
            
            default:
                cout <<"Invalid function \n";
                break;
        }
        cout << result;

        cout << "\n";

        cout << "Do you want to close app? (y|n) \n";
        cin >> quit;

    } while (quit == 'n' || quit == 'N');



    return 0;
}

double trig(){

    int selected;
    double result, num;
    int index; 

    char options [5][20] = {
        "1. cos",
        "2. sin",
        "3. tan"
    };

    for (index = 0; index < 3; index++){
        /* code */
    
        cout << options[index];
        cout << "\n";

    }

    cout << "Select function: ";
    cin >> selected;


    cout <<"Enter angle in radians: ";
    cin >>num;

     switch(selected){
        case 1:
            result = cos(num);
            break;
        case 2:
            result = sin(num);
            break;
        case 3:
            result = tan(num);
        default:
            cout <<"Invalid selection \n";
            break;

     }

     return result;

}

double theorems(){
    return 0;
}

double advanced(){
    return 0;
}

double arithmetic(){

    char operand;
    double result;
    double num1, num2;

    cout << "Select arithmetic operator (+, -, *, /): ";
    cin >> operand;
    cout <<"Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

   

     switch (operand){
        case '+':
            /* code */
            result = num1 + num2;
            break;
        case '-':
            /* code */
            result = num1 - num2;
            break;

        case '*':
            /* code */
            result = num1 * num2;
            break;

        case '/':
            /* code */
            result = num1 / num2;
            break;
        
        default:
            cout << "Invalid operand \n";
            break;
        }

       

    return result;
}