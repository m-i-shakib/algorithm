/*#include<bits/stdc++.h>
using namespace std;
int main() {
    deque<int> queue;

    auto push_back = [&queue](int value) {
        queue.push_back(value);
    };

    auto push_front = [&queue](int value) {
        queue.push_front(value);
    };

    auto pop_back = [&queue]() {
        if (!queue.empty()) {
            queue.pop_back();
        }
    };

    auto pop_front = [&queue]() {
        if (!queue.empty()) {
            queue.pop_front();
        }
    };

    auto front = [&queue]() {
        return queue.empty() ? -1 : queue.front();
    };

    auto back = [&queue]() {
        return queue.empty() ? -1 : queue.back();
    };

    auto at = [&queue](size_t index) {
        return (index < queue.size()) ? queue.at(index) : -1;
    };

    auto size = [&queue]() {
        return queue.size();
    };

    auto empty = [&queue]() {
        return queue.empty();
    };

    push_back(10);
    push_back(20);
    push_front(5);
    cout << "Front: " << front() << endl;
    cout << "Back: " << back() << endl;
    cout << "Size: " << size() << endl;
    pop_front();
    cout << "Front after pop: " << front() << endl;
    cout << "Element at index 1: " << at(1) << endl; 
    cout << "Is empty: " << empty() << endl;
    pop_back();
    cout << "Size after pop: " << size() << endl;
}*/
#include<bits/stdc++.h>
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
    push_back(10);
    push_back(20);
    push_front(5);

    cout << "Front: " << front() << endl;
    cout << "Back: " << back() << endl;
    cout << "Size: " << size() << endl;

    pop_front();
    cout << "Front after pop: " << front() << endl;
    cout << "Element at index 1: " << at(1) << endl;
    cout << "Is empty: " << empty() << endl;

    pop_back();
    cout << "Size after pop: " << size() << endl;

    delete[] arr;

    return 0;
}



