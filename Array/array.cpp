#include <iostream>
#include <string>
using namespace std;

int main(){
    //initialising an array

    //array of numbers
    int numbers[] = {10, 11, 12,13,14};

    //array of strings
    //the first square bracket has the max number of elements in the array
    //the second square bracket has the max number of characters in each element
    char students[5][10] = {
        "Grace",
        "Kondwani",
        "Andrew",
        "Promise"
    };

    //an array is simply a collection of related data
    // it stores a set of data unlike a variable it can store a number of values with one definition
    // arrays are very important in data management in programming

    //to access arrays the position of an element in the set is used, the first element is at position 0

    //print the first number in the numbers array
    cout << numbers[0];
    cout << "\n";

    //print the first element in the students array
    cout << students[0];
    cout << "\n";

    //how to print all the numbers/students at once
    // make use of a for loop which increments the value of position starting from zero

    for (int  i = 0; i < 4; i++){
        //loop checks if i is less than 4
        //at first i == 0, so it is less than 4, student at index 0 is accessed and the value of i is increased to 1
        //the loop checks again if i == 1 is less than 4 and it keeps on going
        cout << students[i];
        cout << "\n";
    
        /* code */
    }
    

    
    return 0;
}