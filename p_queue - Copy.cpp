/*#include<bits/stdc++.h>
using namespace std;
int main() {
    priority_queue<int> pq;

    pq.push(10);
    pq.push(20);
    pq.push(15);

    cout << "Size: " << pq.size() << endl;

    cout << "Top: " << pq.top() <<endl;

    pq.pop();
    cout << "Top after pop: " << pq.top() << endl;

   cout << "Is empty: " << (pq.empty() ? "Yes" : "No") << endl;

    return 0;
}*/

#include<bits/stdc++.h>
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

    push(heap, 10);
    push(heap, 20);
    push(heap, 15);

    cout << "Size: " << size(heap) << endl;

    cout << "Top: " << top(heap) << endl;

    pop(heap);
    cout << "Top after pop: " << top(heap) << endl;

    cout << "Is empty: " << (empty(heap) ? "Yes" : "No") << endl;

    return 0;
}

