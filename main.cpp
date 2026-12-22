#include <iostream>
#include <string>
using namespace std;

int main() {
    string tasks[100];
    bool completed[100] = {false};
    string *taskPtr = tasks;
    int taskCount = 0;
    int choice;
    int taskNumber;
    int filterChoice;

    while (true) {
        cout << "\n===== TO-DO LIST MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add a New Task" << endl;
        cout << "2. View All Tasks" << endl;
        cout << "3. Mark Task as Completed" << endl;
        cout << "4. Edit an Existing Task" << endl;
        cout << "5. Delete an Existing Task" << endl;
        cout << "6. Filter Tasks by Status" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            if (taskCount < 100) {
                cout << "Enter your task: ";
                getline(cin, taskPtr[taskCount]);
                completed[taskCount] = false;
                taskCount++;
                cout << "Task added successfully!" << endl;
            } else {
                cout << "Task list is full!" << endl;
            }
        }

        else if (choice == 2) {
            if (taskCount == 0) {
                cout << "No tasks available!" << endl;
            } else {
                cout << "\n===== YOUR TASKS =====" << endl;
                for (int i = 0; i < taskCount; i++) {
                    cout << i + 1 << ". " << taskPtr[i];
                    if (completed[i]) {
                        cout << " [Completed]";
                    } else {
                        cout << " [Pending]";
                    }
                    cout << endl;
                }
            }
        }

        else if (choice == 3) {
            if (taskCount == 0) {
                cout << "No tasks available!" << endl;
            } else {
                cout << "Enter task number to mark as completed: ";
                cin >> taskNumber;

                if (taskNumber >= 1 && taskNumber <= taskCount) {
                    completed[taskNumber - 1] = true;
                    cout << "Task marked as completed!" << endl;
                } else {
                    cout << "Invalid task number!" << endl;
                }
            }
        }

        else if (choice == 4) {
            if (taskCount == 0) {
                cout << "No tasks available!" << endl;
            } else {
                cout << "Enter task number to edit: ";
                cin >> taskNumber;
                cin.ignore();

                if (taskNumber >= 1 && taskNumber <= taskCount) {
                    cout << "Enter the new task: ";
                    getline(cin, taskPtr[taskNumber - 1]);
                    cout << "Task updated successfully!" << endl;
                } else {
                    cout << "Invalid task number!" << endl;
                }
            }
        }

        else if (choice == 5) {
            if (taskCount == 0) {
                cout << "No tasks available!" << endl;
            } else {
                cout << "Enter task number to delete: ";
                cin >> taskNumber;

                if (taskNumber >= 1 && taskNumber <= taskCount) {
                    for (int i = taskNumber - 1; i < taskCount - 1; i++) {
                        taskPtr[i] = taskPtr[i + 1];
                        completed[i] = completed[i + 1];
                    }
                    taskCount--;
                    cout << "Task deleted successfully!" << endl;
                } else {
                    cout << "Invalid task number!" << endl;
                }
            }
        }

        else if (choice == 6) {
            cout << "\n1. Show Pending Tasks" << endl;
            cout << "2. Show Completed Tasks" << endl;
            cout << "Enter filter choice: ";
            cin >> filterChoice;

            if (filterChoice == 1) {
                cout << "\n===== PENDING TASKS =====" << endl;
                for (int i = 0; i < taskCount; i++) {
                    if (!completed[i]) {
                        cout << i + 1 << ". " << taskPtr[i] << endl;
                    }
                }
            }

            else if (filterChoice == 2) {
                cout << "\n===== COMPLETED TASKS =====" << endl;
                for (int i = 0; i < taskCount; i++) {
                    if (completed[i]) {
                        cout << i + 1 << ". " << taskPtr[i] << endl;
                    }
                }
            }

            else {
                cout << "Invalid filter choice!" << endl;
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
