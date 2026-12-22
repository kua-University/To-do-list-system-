
#include <iostream>
#include <string>
using namespace std;

int main() {
    string tasks[100];
    string *taskPtr = tasks;
    int taskCount = 0;
    int choice;

    while (true) {
        cout << "\n===== TO-DO LIST MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add a New Task" << endl;
        cout << "2. View All Tasks" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            if (taskCount < 100) {
                cout << "Enter your task: ";
                getline(cin, taskPtr[taskCount]);

                taskCount++;

                cout << "Task added successfully!" << endl;
            }
            else {
                cout << "Task list is full!" << endl;
            }
        }

        else if (choice == 2) {
            if (taskCount == 0) {
                cout << "No tasks available!" << endl;
            }
            else {
                cout << "\n===== YOUR TASKS =====" << endl;

                for (int i = 0; i < taskCount; i++) {
                    cout << i + 1 << ". " << taskPtr[i] << endl;
                }
            }
        }

        else if (choice == 0) {
            cout << "Goodbye!" << endl;
            break;
        }

        else {
            cout << "Invalid choice! Try again." << endl;
        }
    }

    return 0;
}
