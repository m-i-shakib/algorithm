#include <bits/stdc++.h>
using namespace std;

void ins_sort(int arr[], int n)
{
    int key;
    int space;
    for (int i = 1; i < n; i++)
    {
        key = arr[i];
        space = i;
        
        for (int j = space - 1; j >= 0; j--)
        {
            if (arr[j] > key)
            {
                arr[j + 1] = arr[j];
                space = j;
                continue;
            }
            break;
        }
    
        arr[space] = key;
    }
}

int main()
{
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    
    int arr[n];
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    ins_sort(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}
