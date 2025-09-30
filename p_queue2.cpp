/*#include<bits/stdc++.h>
using namespace std;
int main() {
    priority_queue<int> pq;
    int choice, value;

    do{
        cout << "1. Push\n2. Pop\n3. Top\n4. Size\n5. Empty\n6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                pq.push(value);
                break;
            case 2:
                if (!pq.empty()) {
                    pq.pop();
                    cout << "Top element popped.\n";
                } else {
                    cout << "Priority queue is empty.\n";
                }
                break;
            case 3:
                if (!pq.empty()) {
                    cout << "Top element: " << pq.top() << "\n";
                } else {
                    cout << "Priority queue is empty.\n";
                }
                break;
            case 4:
                cout << "Size of priority queue: " << pq.size() << "\n";
                break;
            case 5:
                cout << (pq.empty() ? "Priority queue is empty.\n" : "Priority queue is not empty.\n");
                break;
            case 6:
                cout << "Exiting...\n";
                break;;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    }while(choice!=6);

    return 0;
}*/

#include <bits/stdc++.h>
using namespace std;

void heapifyUp(vector<int>& heap, int index) {
    while (index > 0) {
        int parent = (index - 1) / 2;
        if (heap[parent] < heap[index]) {
            swap(heap[parent], heap[index]);
            index = parent;
        } else {
            break;
        }
    }
}

void heapifyDown(vector<int>& heap, int index) {
    int size = heap.size();
    while (index < size) {
        int leftChild = 2 * index + 1;
        int rightChild = 2 * index + 2;
        int largest = index;

        if (leftChild < size && heap[leftChild] > heap[largest]) {
            largest = leftChild;
        }
        if (rightChild < size && heap[rightChild] > heap[largest]) {
            largest = rightChild;
        }
        if (largest != index) {
            swap(heap[index], heap[largest]);
            index = largest;
        } else {
            break;
        }
    }
}

void push(vector<int>& heap, int value) {
    heap.push_back(value);
    heapifyUp(heap, heap.size() - 1);
}

void pop(vector<int>& heap) {
    if (!heap.empty()) {
        heap[0] = heap.back();
        heap.pop_back();
        heapifyDown(heap, 0);
    }
}

int top(const vector<int>& heap) {
    if (!heap.empty()) {
        return heap[0];
    }
    return -1;
}

int size(const vector<int>& heap) {
    return heap.size();
}

bool empty(const vector<int>& heap) {
    return heap.empty();
}

int main() {
    vector<int> heap;

    cout << "Enter commands:\n";
    cout << "1 to push, 2 to pop, 3 to get top, 4 to get size, 5 to check empty, 0 to exit.\n";

    int command;
    while (true) {
        cout << "Command: ";
        cin >> command;

        if (command == 0) {
            break;
        } else if (command == 1) {
            int value;
            cout << "Enter value to push: ";
            cin >> value;
            push(heap, value);
        } else if (command == 2) {
            pop(heap);
        } else if (command == 3) {
            cout << "Top: " << top(heap) << endl;
        } else if (command == 4) {
            cout << "Size: " << size(heap) << endl;
        } else if (command == 5) {
            cout << "Is empty: " << (empty(heap) ? "Yes" : "No") << endl;
        } else {
            cout << "Invalid command. Try again.\n";
        }
    }

    return 0;
}

