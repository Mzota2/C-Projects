#include <iostream>
#include <fstream>
#include <queue>
#include <stack>
#include <unistd.h>

using namespace std;

class Task{
    public:
        string description;
        int priority;

        //Overload comparison for priority queue (min-heap)
        bool operator<(const Task& t) const {
            return priority > t.priority; // Min-heap based on priority
        }


    void handleRead(){
        ifstream myFile2("task.txt");
        string myText;

        cout << "------------------------------------" << endl;

        
        cout << "Enter description: ";
        while (getline(myFile2, myText))
        {
            cout << myText << "\t";
        }

        cout <<endl;
        cout << "------------------------------------" << endl;

    }

    void getUserInput(){
        cin >> this->description;
        cout << "Enter priority: ";
        cin >> this->priority;
    }

    void handleWrite(){
        ofstream myFile("task.txt");
       
        //lets write something to the file
        myFile << this->description << endl;
        myFile << this->priority << endl;
    }

    //read and write to file
    void handleFile(){
        //file
        ofstream myFile("task.txt");

        //user input
        getUserInput();

        //checking if file is open
        if(myFile.is_open()){

            handleWrite();

            //reading from the file using ifStream
            handleRead();
        }
        else{
            // cout << myFile << endl;
            cout << "The file is not opened" ;
            
        }
    }


    //create task
    void createTask(queue <Task> * taskQueue, priority_queue <Task> * taskHeap){

        //handleFileInput and Output
        handleFile();

        //storing in queue and heap for prioritization
        taskQueue->push({this->description, this->priority});
        taskHeap->push({this->description, this->priority});


    }
   
    //view pending tasks
    void displayPending(priority_queue <Task> tempHeap ){
        int counter = 0;

        cout << endl;
        cout << "------------All Pending Tasks------------" << endl;
        
        while(!tempHeap.empty()){
            cout << ++counter << ". " << tempHeap.top().description<< " ( " << tempHeap.top().priority << " )"<<endl;
            tempHeap.pop();
        }
        cout << endl;
    }

    //execute task

    void executeTask(priority_queue <Task> * taskHeap, stack <Task> * taskStack ){
        if(!taskHeap->empty()){
                cout << endl;
                cout << "Executing ";
                sleep(1);
                cout << "." ;
                sleep(1);
                cout << ".";
                sleep(1);
                cout << ". "  << taskHeap->top().description << endl;
                //adding to completed tasks in stack
                // taskStack->push({this->description, this->priority}); //changed this to the code below

                taskStack->push(taskHeap->top());
                //remove from heap
                taskHeap->pop();

                cout << endl;
                
        }
    }


    //View completed task
    void displayCompleted(stack <Task> tempStack ){
        int counter = 0;

        cout << endl;
        cout << "------------All Completed Tasks------------" << endl;
        while(!tempStack.empty()){
            cout << ++counter <<". "<<tempStack.top().description<<endl;
            tempStack.pop();
        }
        cout << endl;
    }

    //view all created tasks
    void displayAllTasks(queue <Task> tempQueue ){
        int counter = 0;

        cout << endl;
        cout << "------------All Tasks------------" << endl;
        while(!tempQueue.empty()){
            cout << ++counter <<". "<<tempQueue.front().description<<endl;
            tempQueue.pop();
        }

        cout << endl;
    }

    //display options
    void displayTaskOptions(){
        cout << "TASK MANAGEMENT OPTIONS" << endl << endl;

        cout << "1. Add New * Task" << endl;
        cout << "2. View Pending Tasks" << endl;
        cout << "3. Complete Task based on priority" << endl;
        cout << "4. View Completed Tasks" << endl;
        cout << "5. View All Created Tasks" << endl;
       
        cout << "SELECT *: ";
    }


};



int main(){
    Task task;

    queue <Task> taskQueue;
    stack <Task> taskStack;
    priority_queue <Task> taskHeap;

    //file
    ofstream myFile("task.txt");

    //variables
    int choice;

    while (true)
    {
        task.displayTaskOptions();
        cin >> choice;

        if(choice == 1){
            task.createTask(&taskQueue, &taskHeap);
        }
        
        if(choice == 2){
            task.displayPending(taskHeap);
        }

        if(choice == 3){
            task.executeTask(&taskHeap, &taskStack);
        }

        if(choice == 4){
            task.displayCompleted(taskStack);
        }

        if(choice == 5){
            task.displayAllTasks(taskQueue);
        }
    }
    
    //making sure the file is closed after program runs
    if(myFile.is_open()){
        myFile.close();
    }
   
    return 0;
}