#include <bits/stdc++.h>
using namespace std;

void binary_search(int a[], int n, int data)
{
    int l = 0, r = n - 1, mid;
    
    while (l <= r)
    {
        mid = (l + r) / 2;
        
        if (data == a[mid])
        {
            cout << "Element found at index: " << mid << endl;
            return;
        }
        else if (data > a[mid])
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    
    cout << "Element not found." << endl;
}

int main()
{
    int n, data;
    
    cout << "Enter the number of elements: ";
    cin >> n;
    
    int a[n];
    cout << "Enter " << n << " sorted elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    
    cout << "Enter the element to search: ";
    cin >> data;
    
    binary_search(a, n, data);
    
    return 0;
}
