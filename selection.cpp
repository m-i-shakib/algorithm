#include <bits/stdc++.h>
using namespace std;

void sel_sort(int arr[], int n)
{
    int temp, min_index;
    for (int i = 0; i < n - 1; i++) 
    {
        min_index = i;
        for (int j = i + 1; j < n; j++) 
        {
            if (arr[min_index] > arr[j]) 
            {
                min_index = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }
}

int main() 
{
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    int arr[n];
    
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    }

    sel_sort(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) 
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
