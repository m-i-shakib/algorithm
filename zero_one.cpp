#include<bits/stdc++.h>
using namespace std;
int knapsack(int w,int wt[],int val[],int n){//w = বাকি ব্যাগের ওজন wt[] = প্রতিটি জিনিসের ওজন val[] = প্রতিটি জিনিসের মান n = আমরা কয়টা জিনিস দেখছি এখন
    if(n==0 || w==0){//যদি আর কোনো জিনিস না থাকে (n==0) বা ব্যাগে কোনো জায়গা না থাকে (w==0), তাহলে আর কোনো মান যোগ করা যাবে না।
        return 0;
    }
    if(wt[n-1]>w){//যদি এই জিনিসটির ওজন (wt[n-1]) ব্যাগের খালি জায়গার চেয়ে বেশি হয় (w) —তাহলে এই জিনিসটা ব্যাগে রাখা যাবে না।সেক্ষেত্রে, আমরা এই জিনিসটা বাদ দিয়ে আগের n-1 জিনিস নিয়ে আবার knapsack() চালাই
        return knapsack(w,wt,val,n-1);
    }
    else{
        return max(//আমরা n-তম জিনিসটা নিই।val[n-1] → এই জিনিসটার মান যোগ হয় w - wt[n-1] → ব্যাগের ওজন কমে যায় আবার বাকি n-1 জিনিস নিয়ে দেখি আর কী নিতে পারি
            val[n-1]+knapsack(
                w-wt[n-1],wt,val,n-1),
                knapsack(w,wt,val,n-1));
    }
}
int main(){
    int val[]={4,3,6,5};
    int wt[]={3,2,5,4};
    int w=5;
    int n= sizeof(val)/sizeof(val[0]);
    cout<< "Ans="<< knapsack(w,wt,val,n);
    return 0;
}