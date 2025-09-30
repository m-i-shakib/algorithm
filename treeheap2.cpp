/*#include <bits/stdc++.h>
using namespace std;

void heapify(vector<int>& arr, int n, int i) {
    int largest = i; 
    int left = 2 * i + 1; 
    int right = 2 * i + 2; 

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void buildMaxHeap(vector<int>& arr) {
    int n = arr.size();
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
}

void deleteElement(vector<int>& arr, int element) {
    int n = arr.size();
    if (n == 0) return;

    int index = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == element) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Element not found in the heap." << endl;
        return;
    }

    swap(arr[index], arr[n - 1]);

    arr.pop_back();

    heapify(arr, arr.size(), index);
}

int main() {
    int n;

    cout << "Enter the number of elements in the max-heap array: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    buildMaxHeap(arr);

    cout << "Max-Heap array: ";
    for (int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;

    int elementToDelete;
    cout << "Enter the element to delete from the max-heap: ";
    cin >> elementToDelete;

    deleteElement(arr, elementToDelete);

    cout << "After deleting an element: ";
    for (int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}

*/


#include <bits/stdc++.h>
using namespace std;


void heapify(vector<int>& arr, int n, int i) {
    int smallest = i; 
    int left = 2 * i + 1; 
    int right = 2 * i + 2; 


    if (left < n && arr[left] < arr[smallest])
        smallest = left;


    if (right < n && arr[right] < arr[smallest])
        smallest = right;


    if (smallest != i) {
        swap(arr[i], arr[smallest]);
        heapify(arr, n, smallest);
    }
}


void buildMinHeap(vector<int>& arr) {
    int n = arr.size();
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
}


void deleteElement(vector<int>& arr, int element) {
    int n = arr.size();
    if (n == 0) return;


    int index = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == element) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Element not found in the heap." << endl;
        return;
    }


    swap(arr[index], arr[n - 1]);


    arr.pop_back();


    heapify(arr, arr.size(), index);
}

int main() {
    int n;
    cout << "Enter the number of elements in the min-heap array: ";
    cin >> n;

    vector<int> arr(n);


    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }


    buildMinHeap(arr);

    cout << "Min-Heap array: ";
    for (int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;

    int elementToDelete;
    cout << "Enter the element to delete from the min-heap: ";
    cin >> elementToDelete;

    deleteElement(arr, elementToDelete);

    cout << "After deleting an element: ";
    for (int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}
