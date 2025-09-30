#include<bits/stdc++.h>
using namespace std;

void merge(int a[], int l, int mid, int h, int n)
{
    int i = l;
    int j = mid + 1;
    int k = l;
    int temp[n];

    while(i <= mid && j <= h)
    {
        if (a[i] <= a[j])
        {
            temp[k] = a[i];
            i++;
            k++;
        }
        else
        {
            temp[k] = a[j];
            j++;
            k++;
        }
    }
    
    if(i > mid)
    {
        while(j <= h)
        {
            temp[k] = a[j];
            j++;
            k++;
        }
    }
    else
    {
        while(i <= mid)
        {
            temp[k] = a[i];
            i++;
            k++;
        }
    }

    for(k = l; k <= h; k++)
    {
        a[k] = temp[k];
    }
}

int main()
{
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int a[n];
    cout << "Enter the elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int l, h, mid;
    cout << "Enter values for l, mid, h (space-separated): ";
    cin >> l >> mid >> h;

    merge(a, l, mid, h, n);

    cout << "Array after merging: ";
    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}
