#include <iostream>
using namespace std;

class Task {
public:
    string task_name;
    string status = "Pending";

    void taskInput() {
        cout << "Enter the task: ";
        cin >> ws; 
        getline(cin, task_name);
    }

    void displayTask(int index) {
        cout << index + 1 << ". " << task_name << " | Status: " << status << endl;
    }

    void markStatus() {
        cout << "Enter the new status (e.g., Completed): ";
        cin >> ws;
        getline(cin, status);
    }
};

int main() {
    Task tasks[100];
    int task_num = 0;
    int choice;

    cout << "        TO-DO LIST        " << endl;

    do {
        cout << "\nOptions:\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            int num_to_add;
            cout << "Enter the number of tasks you want to add: ";
            cin >> num_to_add;
            for (int i = 0; i < num_to_add && task_num < 100; ++i) {
                tasks[task_num].taskInput();
                task_num++;
            }
            cout << "Tasks added successfully.\n";
            break;
        }

        case 2:
            if (task_num == 0) {
                cout << "No tasks available.\n";
            } else {
                cout << "\nTasks:\n";
                for (int i = 0; i < task_num; ++i) {
                    tasks[i].displayTask(i);
                }
            }
            break;

        case 3: {
            if (task_num == 0) {
                cout << "No tasks to update.\n";
                break;
            }
            int index;
            cout << "Enter the index of the task to update (1 to " << task_num << "): ";
            cin >> index;
            if (index >= 1 && index <= task_num) {
                tasks[index - 1].markStatus();
                cout << "Status updated.\n";
            } else {
                cout << "Invalid index.\n";
            }
            break;
        }

        case 4: {
            if (task_num == 0) {
                cout << "No tasks to remove.\n";
                break;
            }
            int index;
            cout << "Enter the index of the task to remove (1 to " << task_num << "): ";
            cin >> index;
            if (index >= 1 && index <= task_num) {
                for (int i = index - 1; i < task_num - 1; ++i) {
                    tasks[i] = tasks[i + 1];
                }
                task_num--;
                cout << "Task removed successfully.\n";
            } else {
                cout << "Invalid index.\n";
            }
            break;
        }

        case 5:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}
