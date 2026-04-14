#include <iostream>
#include <queue>
#include <stack>
#include <vector>
#include <algorithm>

// Task structure
struct Task {
    int priority;
    std::string description;
    
    // Overload comparison for priority queue (min-heap)
    bool operator<(const Task& t) const {
        return priority > t.priority; // Min-heap based on priority
    }
};

int main() {
    std::priority_queue<Task> taskHeap;  // Priority queue (heap)
    std::queue<Task> taskQueue;          // Task input queue
    std::stack<Task> taskStack;          // Stack for undo/redo functionality

    int choice;
    while (true) {
        std::cout << "\n--- Task Manager ---\n";
        std::cout << "1. Add Task\n2. View Tasks\n3. Execute Next Task\n4. Undo Last Task\n5. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 1) {
            Task t;
            std::cout << "Enter task description: ";
            std::cin >> t.description;
            std::cout << "Enter task priority: ";
            std::cin >> t.priority;
            taskQueue.push(t);  // Add to task queue
            taskHeap.push(t);    // Add to heap for priority execution
        }
        else if (choice == 2) {
            std::priority_queue<Task> tempHeap = taskHeap; // Temp heap for viewing
            std::cout << "\nPending Tasks:\n";
            while (!tempHeap.empty()) {
                Task t = tempHeap.top();
                std::cout << "Task: " << t.description << " | Priority: " << t.priority << "\n";
                tempHeap.pop();
            }
        }
        else if (choice == 3) {
            if (!taskHeap.empty()) {
                Task t = taskHeap.top();
                std::cout << "Executing task: " << t.description << "\n";
                taskHeap.pop();    // Remove from heap
                taskStack.push(t); // Add to completed stack
            }
        }
        else if (choice == 4) {
            if (!taskStack.empty()) {
                Task t = taskStack.top();
                std::cout << "Undoing task: " << t.description << "\n";
                taskStack.pop();   // Remove from stack
                taskHeap.push(t);  // Re-add to heap
            }
        }
        else if (choice == 5) {
            break;
        }
    }
    return 0;
}
