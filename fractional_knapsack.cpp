#include <iostream>
using namespace std;

void knapsack(int n, float weight[], float profit[], float capacity) {
    float x[20], tp = 0;//x[] হচ্ছে কোন বস্তু কত অংশ নেওয়া হবে — মানে: 1.0 (পুরোটা), 0.5 (অর্ধেক), 0.0 (না নেওয়া)। tp = total profit u = বাকি থাকা ক্যাপাসিটি (প্রথমে পুরোটা)
    int i, u;
    u = capacity;

    for (i = 0; i < n; i++) {
        if (weight[i] > u)
            break;
        else {
            tp = tp + profit[i];
            u = u - weight[i];// ব্যাগের ফাঁকা জায়গা থেকে এই বস্তুর ওজন বাদ দিলাম।
        }
    }

    if (i < n)
        x[i] = u / weight[i];

    tp = tp + (x[i] * profit[i]);

    cout << "\nMaximum profit is:- " << tp << endl;
}

int main() {
    float weight[20], profit[20], capacity;//bag er khomota
    int num, i, j;
    float ratio[20], temp;// ration profit ar weight er onupat and dekhbe konta lav jonok

    cout << "\nEnter the number of objects: ";
    cin >> num;

    cout << "\nEnter the weights and profits of each object:\n";
    for (i = 0; i < num; i++) {
        cin >> weight[i] >> profit[i];
    }

    cout << "\nEnter the capacity of knapsack: ";
    cin >> capacity;

    for (i = 0; i < num; i++) { //এই রেশিও বুঝায়, কোন বস্তু কতো লাভজনক প্রতি ওজন অনুযায়ী।
        ratio[i] = profit[i] / weight[i];
    }

    for (i = 0; i < num; i++) {
        for (j = i + 1; j < num; j++) {
            if (ratio[i] < ratio[j]) {
                swap(ratio[i], ratio[j]);
                swap(weight[i], weight[j]);
                swap(profit[i], profit[j]);
            }
        }
    }

    knapsack(num, weight, profit, capacity);
    return 0;
}
