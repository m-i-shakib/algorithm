#include <bits/stdc++.h>
using namespace std;

void printMaxActivities(int s[], int f[], int n)// overlap korbe na abong koto gulo kaz hobe dekhbe
{
    int i, j;
    int count = 1;// prothom kaz ti always hobe tai count 1
    cout << "The solution set :" << endl;
    i = 0;
    cout << " " << i + 1;
    for (j = 1; j < n; j++)// baki last porjonto kaz gula check korbo
    {
        if (s[j] >= f[i])//ager kaz er shesh shomoy porer kaz er shurur shomoy eki ba boro hole
        {
            count++;
            cout << "\t" << j + 1;
            i = j;
        }
    }
    cout << "\n\n";
    cout << count;
}

int main()
{
    int s[] = {1, 0, 1, 4, 2, 5, 3, 4};
    int f[] = {3, 4, 2, 6, 9, 8, 5, 5};
    int n = sizeof(s) / sizeof(s[0]);// mut koiti kaz ase

    for (int k = 0; k < n; k++)
    {
        for (int l = k + 1; l < n; l++)
        {
            if (f[k] > f[l])
            {
                int temp = f[k];
                f[k] = f[l];
                f[l] = temp;

                temp = s[k];
                s[k] = s[l];
                s[l] = temp;
            }
        }
    }
// swap kore array gulo print kortese
    for (int i = 0; i < n; i++) {
        cout << s[i] << " ";
    }
    cout << "\n";
    
    for (int i = 0; i < n; i++) {
        cout << f[i] << " ";
    }
    cout << "\n";

    printMaxActivities(s, f, n);
    return 0;
}
