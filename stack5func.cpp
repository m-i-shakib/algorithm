/*#include<bits/stdc++.h>
using namespace std;


int main() {
    vector<int> stack;

    stack.push_back(10);
    stack.push_back(20);
    stack.push_back(30);
    stack.push_back(40);
    stack.push_back(50);

    cout << "Top element: " << stack.back() << endl;
    cout << "Stack size: " << stack.size() << endl;

    if (!stack.empty()) {
        stack.pop_back();
    }

    cout << "Top element after pop: " << (stack.empty() ? -1 : stack.back()) <<endl;
    cout << "Is stack empty? " << (stack.empty() ? "Yes" : "No") <<endl;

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
}

void pop() {
    if (top == -1) {
        cout << "Stack Underflow\n";
        return;
    }
    top--;
}

int peek() {
    if (top == -1) {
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
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);

    cout << "Top element: " << peek() << endl;
    cout << "Stack size: " << size() << endl;

    if (!isEmpty()) {
        pop();
    }

    cout << "Top element after pop: " << (isEmpty() ? -1 : peek()) << endl;
    cout << "Is stack empty? " << (isEmpty() ? "Yes" : "No") << endl;

    return 0;
}


