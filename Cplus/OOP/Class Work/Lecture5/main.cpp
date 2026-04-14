#include <iostream>
#include <queue>
#include <stack>

using namespace std;

void queueFunc(){

    // create a queue of string
    queue<string> animals;

    // push elements into the queue
    animals.push("Cat");
    animals.push("Dog");
    
    cout << "Queue: ";

    // print elements of queue
    // loop until queue is empty
    while(!animals.empty()) {

        // print the element
        cout << animals.front() << ", ";

        // pop element from the queue
        animals.pop();
    }

    cout << endl;

    }

void stackFunc(){
    // create a stack of strings
  stack<string> colors;

  // push elements into the stack
  colors.push("Red");
  colors.push("Orange");
  
  cout << "Stack: ";

  // print elements of stack
   while(!colors.empty()) {
    cout << colors.top() << ", ";
    colors.pop();
  }
}

int main(){
    queueFunc();
    stackFunc();
    return 0;
}