#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s1,s2;
    cin>>s1>>s2;
    int A[s1.size()+1][s2.size()+1];//2d array 
    for(int i=0; i<=s1.size(); i++)
    {
        for(int j=0; j<=s2.size(); j++)
        {
            if(i==0 || j==0)
            {
                A[i][j]=0;//যখন i==0 বা j==0, অর্থাৎ এক বা দুইটা string খালি — তখন LCS = 0
            }
            else if(s1[i]==s2[j])
            {
                A[i][j]=1+A[i-1][j-1];//যদি s1[i] এবং s2[j] এর ক্যারেক্টার মিল হয়, তাহলে আমরা আগের diagonal ঘরের মানের সাথে 1 যোগ করে দিচ্ছি।
            }
            else
            {
                A[i][j]=max(A[i-1][j],A[i][j-1]);//যদি s1[i] এবং s2[j] না মিলে, তাহলে উপরের ঘর আর বামের ঘরের মাঝে যেটা বড়, সেটা রাখি।


            }
        }
    }
    cout<<A[s1.size()][s2.size()];
}