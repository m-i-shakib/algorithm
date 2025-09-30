/*#include<bits/stdc++.h>
using namespace std;
int main() {
    deque<int> queue;
    int choice, value;

    do {
        cout << "1. Push Back\n2. Push Front\n3. Pop Back\n4. Pop Front\n5. Front\n6. Back\n7. At\n8. Size\n9. Empty\n0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push back: ";
                cin >> value;
                queue.push_back(value);
                break;
            case 2:
                cout << "Enter value to push front: ";
                cin >> value;
                queue.push_front(value);
                break;
            case 3:
                if (!queue.empty()) {
                    queue.pop_back();
                    cout << "Popped from back.\n";
                } else {
                    cout << "Queue is empty.\n";
                }
                break;
            case 4:
                if (!queue.empty()) {
                    queue.pop_front();
                    cout << "Popped from front.\n";
                } else {
                    cout << "Queue is empty.\n";
                }
                break;
            case 5:
                if (!queue.empty()) {
                    cout << "Front: " << queue.front() << "\n";
                } else {
                    cout << "Queue is empty.\n";
                }
                break;
            case 6:
                if (!queue.empty()) {
                    cout << "Back: " << queue.back() << "\n";
                } else {
                    cout << "Queue is empty.\n";
                }
                break;
            case 7:
                int index;
                cout << "Enter index: ";
                cin >> index;
                if (index >= 0 && index < queue.size()) {
                    cout << "Value at index " << index << ": " << queue.at(index) << "\n";
                } else {
                    cout << "Index out of range.\n";
                }
                break;
            case 8:
                cout << "Size: " << queue.size() << "\n";
                break;
            case 9:
                cout << (queue.empty() ? "Queue is empty.\n" : "Queue is not empty.\n");
                break;
            case 0:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 0);

    return 0;
}*/
#include <bits/stdc++.h>
using namespace std;

int* arr;
int capacity = 10;
int front_idx = 0, back_idx = 0, current_size = 0;

void resize() {
    int* newArr = new int[capacity * 2];
    for (int i = 0; i < current_size; i++) {
        newArr[i] = arr[(front_idx + i) % capacity];
    }
    delete[] arr;
    arr = newArr;
    capacity *= 2;
    front_idx = 0;
    back_idx = current_size;
}

void push_back(int value) {
    if (current_size == capacity) resize();
    arr[back_idx] = value;
    back_idx = (back_idx + 1) % capacity;
    current_size++;
}

void push_front(int value) {
    if (current_size == capacity) resize();
    front_idx = (front_idx - 1 + capacity) % capacity;
    arr[front_idx] = value;
    current_size++;
}

void pop_back() {
    if (current_size > 0) {
        back_idx = (back_idx - 1 + capacity) % capacity;
        current_size--;
    }
}

void pop_front() {
    if (current_size > 0) {
        front_idx = (front_idx + 1) % capacity;
        current_size--;
    }
}

int front() {
    return current_size == 0 ? -1 : arr[front_idx];
}

int back() {
    return current_size == 0 ? -1 : arr[(back_idx - 1 + capacity) % capacity];
}

int at(int index) {
    if (index >= current_size) return -1;
    return arr[(front_idx + index) % capacity];
}

int size() {
    return current_size;
}

bool empty() {
    return current_size == 0;
}

int main() {
    arr = new int[capacity];
    int choice, value;

    do {
        cout << "\nChoose an option:\n";
        cout << "1. Push back\n";
        cout << "2. Push front\n";
        cout << "3. Pop back\n";
        cout << "4. Pop front\n";
        cout << "5. front\n";
        cout << "6. back\n";
        cout << "7. at index\n";
        cout << "8. size\n";
        cout << "9. empty\n";
        cout << "10. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push at back: ";
                cin >> value;
                push_back(value);
                break;
            case 2:
                cout << "Enter value to push at front: ";
                cin >> value;
                push_front(value);
                break;
            case 3:
                pop_back();
                cout << "Popped from back.\n";
                break;
            case 4:
                pop_front();
                cout << "Popped from front.\n";
                break;
            case 5:
                cout << "Front element: " << front() << endl;
                break;
            case 6:
                cout << "Back element: " << back() << endl;
                break;
            case 7:
                cout << "Enter index: ";
                cin >> value;
                cout << "Element at index " << value << ": " << at(value) << endl;
                break;
            case 8:
                cout << "Current size: " << size() << endl;
                break;
            case 9:
                cout << "Deque is " << (empty() ? "empty" : "not empty") << endl;
                break;
            case 10:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 10);

    delete[] arr;
    return 0;
}

