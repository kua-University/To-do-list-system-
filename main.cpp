
#include <iostream>
#include <string>
using namespace std;

int main() {
    string tasks[100];
    int choice;
    int taskCount = 0;

    cout << "===== TO-DO LIST MANAGEMENT SYSTEM =====" << endl;

    cout << "\n1. Add a New Task" << endl;
    cout << "Enter your task: ";

    getline(cin, tasks[taskCount]);

    taskCount++;

    cout << "\nTask added successfully!" << endl;
    cout << "Your task: " << tasks[0] << endl;

    return 0;
}
