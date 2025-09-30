/*#include<bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    cout << "Front: " << (q.empty() ? -1 : q.front()) << endl;
    cout << "Back: " << (q.empty() ? -1 : q.back()) << endl;

    cout << "Size: " << q.size() << endl;

    if (!q.empty()) {
        q.pop();
    }
    cout << "Front after pop: " << (q.empty() ? -1 : q.front()) << endl;

    cout << "Is empty: " << (q.empty() ? "Yes" : "No") << endl;

    return 0;
}*/
#include<bits/stdc++.h>
using namespace std;


int arr[100];
int frontIndex = 0, rearIndex = -1, queueSize = 0;


void push(int x) {
    if (queueSize < 100) {
        arr[++rearIndex] = x;
        queueSize++;
    } else {
        cout << "Queue is full!" << endl;
    }
}

void pop() {
    if (queueSize > 0) {
        frontIndex++;
        queueSize--;
    } else {
        cout << "Queue is empty!" << endl;
    }
}

int front() {
    if (queueSize > 0) {
        return arr[frontIndex];
    }
    return -1;
}

int back() {
    if (queueSize > 0) {
        return arr[rearIndex];
    }
    return -1;
}

bool empty() {
    return queueSize == 0;
}

int size() {
    return queueSize;
}

int main() {
    push(10);
    push(20);
    push(30);
    push(40);

    cout << "Front: " << (empty() ? -1 : front()) << endl;
    cout << "Back: " << (empty() ? -1 : back()) << endl;

    cout << "Size: " << size() << endl;

    pop();
    cout << "Front after pop: " << (empty() ? -1 : front()) << endl;

    cout << "Is empty: " << (empty() ? "Yes" : "No") << endl;

    return 0;
}

