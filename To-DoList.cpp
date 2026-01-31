#include <iostream>
#include <string>

using namespace std;

int main() {
    string task[10];
    bool completed[10];
    int count = 0;
    int choice;

    do {
        cout << "\n--- TO-DO LIST ---\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (count >= 10) {
                cout << "Task list is full.\n";
            } else {
                cout << "Enter task: ";
                cin.ignore();
                getline(cin, task[count]);
                completed[count] = false;
                count++;
                cout << "Task added.\n";
            }
            break;

        case 2:
            if (count == 0) {
                cout << "No tasks available.\n";
            } else {
                for (int i = 0; i < count; i++) {
                    cout << i + 1 << ". " << task[i];
                    if (completed[i])
                        cout << " [Completed]\n";
                    else
                        cout << " [Pending]\n";
                }
            }
            break;

        case 3:
            int num;
            cout << "Enter task number: ";
            cin >> num;
            if (num < 1 || num > count) {
                cout << "Invalid task number.\n";
            } else {
                completed[num - 1] = true;
                cout << "Task marked as completed.\n";
            }
            break;

        case 4:
            cout << "Enter task number to delete: ";
            cin >> num;
            if (num < 1 || num > count) {
                cout << "Invalid task number.\n";
            } else {
                for (int i = num - 1; i < count - 1; i++) {
                    task[i] = task[i + 1];
                    completed[i] = completed[i + 1];
                }
                count--;
                cout << "Task deleted.\n";
            }
            break;

        case 5:
            cout << "Program terminated.\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}
