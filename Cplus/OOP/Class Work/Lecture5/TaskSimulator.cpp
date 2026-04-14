#include <iostream>
#include <queue>
#include <stack>
#include <vector>
#include <algorithm>

using namespace std;

class Task {
    public:
        string task_description;
        int task_priority;

        //Overload comparison for priority queue (min-heap)
        bool operator<(const Task& t) const {
            return task_priority > t.task_priority; // Min-heap based on priority
        }
};

// struct Task{
    
//     string task_description;
//     int task_priority;

      
//     //Overload comparison for priority queue (min-heap)
//     bool operator<(const Task& t) const {
//         return task_priority > t.task_priority; // Min-heap based on priority
//     }

// };
int main(){
    int option;
    Task task;
    queue <Task> taskQueue;
    priority_queue <Task> taskHeap;
    stack <Task> taskStack;
    string description;
    int priority;

    while (true)
    {
        cout << "TASK MANAGEMENT OPTIONS" << endl;

        cout << "1. Add New * Task" << endl;
        cout << "2. View Pending Tasks" << endl;
        cout << "3. Complete Task based on priority" << endl;
        cout << "4. View Completed Tasks" << endl;
        cout << "5. OTHER" << endl;

        cout << "SELECT *: ";
        cin >> option;

        if(option == 1){
            cout << "Enter description: ";
            cin >> task.task_description;
            cout << "Enter priority: ";
            cin >> task.task_priority;

            //storing in queue
            taskQueue.push(task);
            taskHeap.push(task);
        }
        
        else if(option ==2){

            priority_queue <Task> tempHeap = taskHeap;
            while(!tempHeap.empty()){
                Task task = tempHeap.top();
                cout << "1"<< ". " << task.task_description << " ( " << task.task_priority << " )"<<endl;
                tempHeap.pop();
            }
        
        }

        else if(option == 3){
            if(!taskHeap.empty()){
                Task task = taskHeap.top();
                cout << "Executing " << task.task_description << endl;
                taskHeap.pop();
                //adding to completed tasks
                taskStack.push(task);
            }
        }
        else if(option == 4){
            while(!taskStack.empty()){
                Task task = taskStack.top();
                cout << "1" <<". "<<task.task_description <<endl;
                taskStack.pop();
            }
        }
       
    }
    

    return 0;
}