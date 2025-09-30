#include<bits/stdc++.h>
using namespace std;
int main(){
    int num,first=0,second=1,next;
    cout<<"Enter the number:";
    cin>> num;
    cout<< "Fibonacci series is:"<<endl;
    for(int i=0;i<num;i++){
        cout<< first<<endl;
        next=first+second;
        first=second;
        second=next;
    }
}