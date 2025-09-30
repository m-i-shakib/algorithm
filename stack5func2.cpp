/*#include<bits/stdc++.h>
using namespace std;

int main() {
    stack<int> myStack;
    int choice, value;

    do {
        cout << "1. Push\n2. Pop\n3. Top\n4. Size\n5. Empty\n6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                myStack.push(value);
                break;
            case 2:
                if (!myStack.empty()) {
                    myStack.pop();
                    std::cout << "Popped top element.\n";
                } else {
                    cout << "Stack is empty.\n";
                }
                break;
            case 3:
                if (!myStack.empty()) {
                    cout << "Top element: " << myStack.top() << "\n";
                } else {
                    cout << "Stack is empty.\n";
                }
                break;
            case 4:
                cout << "Stack size: " << myStack.size() << "\n";
                break;
            case 5:
                cout << (myStack.empty() ? "Stack is empty.\n" : "Stack is not empty.\n");
                break;
            case 6:
                std::cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 6);

    return 0;
}*/
#include <iostream>
using namespace std;

const int MAX_SIZE = 10;
int arr[MAX_SIZE];       
int top = -1;            

void push(int value) {
    if (top == MAX_SIZE - 1) {
        cout << "Stack Overflow\n";
        return;
    }
    arr[++top] = value;
    cout << "Pushed " << value << " into the stack.\n";
}

void pop() {
    if (top == -1) {
        cout << "Stack Underflow\n";
        return;
    }
    cout << "Popped " << arr[top--] << " from the stack.\n";
}

int peek() {
    if (top == -1) {
        cout << "Stack is empty.\n";
        return -1;
    }
    return arr[top];
}

int size() {
    return top + 1;
}

bool isEmpty() {
    return top == -1;
}

int main() {
    int choice, value;

    do{
        cout << "\nChoose an operation:\n";
        cout << "1. Push\n2. Pop\n3. Peek\n4. Size\n5. Check if Empty\n6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter a value to push: ";
                cin >> value;
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                cout << "Top element: " << peek() << endl;
                break;
            case 4:
                cout << "Stack size: " << size() << endl;
                break;
            case 5:
                cout << "Is stack empty? " << (isEmpty() ? "Yes" : "No") << endl;
                break;
            case 6:
                cout << "Exiting...\n";
                return 0;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 6);

    return 0;
}
