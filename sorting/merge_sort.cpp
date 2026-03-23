#include "merge_sort.h"
using namespace std;

int countMerge;

void merge(vector<int>& arr, int l, int m, int r) {
    vector<int> temp;
    int i = l, j = m+1;

    while(i <= m && j <= r) {
        countMerge++;
        if(arr[i] <= arr[j]) temp.push_back(arr[i++]);
        else temp.push_back(arr[j++]);
    }

    while(i <= m) temp.push_back(arr[i++]);
    while(j <= r) temp.push_back(arr[j++]);

    for(int k = l; k <= r; k++) {
        arr[k] = temp[k-l];
    }
}

void mergeHelper(vector<int>& arr, int l, int r) {
    if(l >= r) return;
    int m = (l+r)/2;

    mergeHelper(arr, l, m);
    mergeHelper(arr, m+1, r);
    merge(arr, l, m, r);
}

int mergeSort(vector<int>& arr) {
    countMerge = 0;
    mergeHelper(arr, 0, arr.size()-1);
    return countMerge;
}