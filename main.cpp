#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Task {
    string title;
    bool done;
};

void showTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks yet.\n";
        return;
    }
    for (size_t i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". [" << (tasks[i].done ? "x" : " ") << "] "
             << tasks[i].title << "\n";
    }
}

int main() {
    vector<Task> tasks;
    int choice = 0;

    do {
        cout << "\n--- To-Do List ---\n";
        cout << "1. Add task\n2. Mark task as done\n3. Show tasks\n4. Exit\n";
        cout << "Choose: ";
        cin >> choice;
        cin.ignore(10000, '\n');

        if (choice == 1) {
            string title;
            cout << "Task title: ";
            getline(cin, title);
            tasks.push_back({title, false});
        } else if (choice == 2) {
            showTasks(tasks);
            if (!tasks.empty()) {
                size_t n;
                cout << "Task number: ";
                cin >> n;
                if (n >= 1 && n <= tasks.size()) {
                    tasks[n - 1].done = true;
                } else {
                    cout << "Invalid number.\n";
                }
            }
        } else if (choice == 3) {
            showTasks(tasks);
        }
    } while (choice != 4);

    cout << "Bye!\n";
    return 0;
}
