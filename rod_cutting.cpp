#include<bits/stdc++.h>
using namespace std;
int getcut(int ar[],int n){//রিকার্সিভভাবে 
    if(n<=0)
    return 0;
    int max_=-1;//আমরা ধরে নিচ্ছি যে এখন পর্যন্ত পাওয়া সবচেয়ে বেশি লাভ হচ্ছে -1 (মানে কোনো লাভ পাইনি এখনো)।

    for(int i=0;i<n;i++){
        max_= max(max_,ar[i]+getcut(ar,n-i-1));//ar[i]	রডের দৈর্ঘ্য i+1 এর মূল্য|n - i - 1	কাটার পর রডের বাকি অংশ|getcut(ar, n - i - 1)	বাকি অংশের সর্বোচ্চ লাভ রিকার্সিভভাবে বের করো|max()	সব কাটার মধ্যে যেটা সবচেয়ে বেশি লাভ দেয়, সেটাই রাখো| 1 + getcut(ar, 3),5 + getcut(ar, 2),8 + getcut(ar, 1),9 + getcut(ar, 0)
    }
    return max_;
}
int main(){
    int n;//ইউজার থেকে রডের মোট দৈর্ঘ্য ইনপুট নিচ্ছি।
    cin>>n;
    int ar[n];
    for(int i=0;i<n;i++){
        cin>> ar[i];
    }
    cout<<"Max Value ="<<getcut(ar,n);
    return 0;
}


 