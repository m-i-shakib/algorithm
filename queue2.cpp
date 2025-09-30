/*#include<bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;
    int choice, value;

    do {
        cout << "1. Push\n2. Pop\n3. Front\n4. Back\n5. Size\n6. Empty\n7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                q.push(value);
                break;
            case 2:
                if (!q.empty()) {
                    q.pop();
                    cout << "Element popped.\n";
                } else {
                    cout << "Queue is empty.\n";
                }
                break;
            case 3:
                if (!q.empty()) {
                    cout << "Front element: " << q.front() << "\n";
                } else {
                    cout << "Queue is empty.\n";
                }
                break;
            case 4:
                if (!q.empty()) {
                    cout << "Back element: " << q.back() << "\n";
                } else {
                    cout << "Queue is empty.\n";
                }
                break;
            case 5:
                cout << "Size of queue: " << q.size() << "\n";
                break;
            case 6:
                cout << (q.empty() ? "Queue is empty.\n" : "Queue is not empty.\n");
                break;
            case 7:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 7);

    return 0;
}*/

#include <bits/stdc++.h>
using namespace std;

int arr[100];
int frontIndex = 0, rearIndex = -1, queueSize = 0;

void push(int x) {
    if (queueSize < 100) {
        arr[++rearIndex] = x;
        queueSize++;
        cout << "Pushed " << x << endl;
    } else {
        cout << "Queue is full!" << endl;
    }
}

void pop() {
    if (queueSize > 0) {
        cout << "Popped " << arr[frontIndex] << endl;
        frontIndex++;
        queueSize--;
    } else {
        cout << "Queue is empty!" << endl;
    }
}

void viewFront() {
    if (queueSize > 0) {
        cout << "Front: " << arr[frontIndex] << endl;
    } else {
        cout << "Queue is empty!" << endl;
    }
}

void viewBack() {
    if (queueSize > 0) {
        cout << "Back: " << arr[rearIndex] << endl;
    } else {
        cout << "Queue is empty!" << endl;
    }
}

void checkEmpty() {
    if (queueSize == 0) {
        cout << "The queue is empty." << endl;
    } else {
        cout << "The queue is not empty." << endl;
    }
}

void checkSize() {
    cout << "Size: " << queueSize << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\nQueue Operations Menu:\n";
        cout << "1. Push \n";
        cout << "2. Pop \n";
        cout << "3. Front\n";
        cout << "4. Back\n";
        cout << "5. Empty\n";
        cout << "6. Size\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                viewFront();
                break;
            case 4:
                viewBack();
                break;
            case 5:
                checkEmpty();
                break;
            case 6:
                checkSize();
                break;
            case 7:
                cout << "Exiting the program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 7);

    return 0;
}

