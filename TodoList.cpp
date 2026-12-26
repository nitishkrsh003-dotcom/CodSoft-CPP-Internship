
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string name;
    bool completed;
};

void viewTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "\nNo tasks available!\n";
        return;
    }

    cout << "\n===== YOUR TASKS =====\n";

    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i].name;

        if (tasks[i].completed)
            cout << " [Completed]\n";
        else
            cout << " [Pending]\n";
    }
}

int main() {
    vector<Task> tasks;
    int choice, taskNumber;
    string taskName;

    do {
        cout << "\n===== TO-DO LIST APPLICATION =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter task name: ";
                getline(cin >> ws, taskName);

                tasks.push_back({taskName, false});
                cout << "Task added successfully!\n";
                break;

            case 2:
                viewTasks(tasks);
                break;

            case 3:
                viewTasks(tasks);

                if (tasks.empty())
                    break;

                cout << "Enter task number: ";
                cin >> taskNumber;

                if (taskNumber >= 1 &&
                    taskNumber <= tasks.size()) {
                    tasks[taskNumber - 1].completed = true;
                    cout << "Task marked as completed!\n";
                } else {
                    cout << "Invalid task number!\n";
                }
                break;

            case 4:
                viewTasks(tasks);

                if (tasks.empty())
                    break;

                cout << "Enter task number to remove: ";
                cin >> taskNumber;

                if (taskNumber >= 1 &&
                    taskNumber <= tasks.size()) {
                    tasks.erase(tasks.begin() + taskNumber - 1);
                    cout << "Task removed successfully!\n";
                } else {
                    cout << "Invalid task number!\n";
                }
                break;

            case 5:
                cout << "Thank you for using To-Do List!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
