#include "quick_sort.h"
#include <vector>
using namespace std;

int countQuick;

int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for(int j = low; j < high; j++) {
        countQuick++;
        if(arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i+1], arr[high]);
    return i+1;
}

void quickHelper(vector<int>& arr, int low, int high) {
    if(low < high) {
        int pi = partition(arr, low, high);
        quickHelper(arr, low, pi-1);
        quickHelper(arr, pi+1, high);
    }
}

int quickSort(vector<int>& arr) {   // ⚠️ MUST MATCH HEADER EXACTLY
    countQuick = 0;
    quickHelper(arr, 0, arr.size()-1);
    return countQuick;
}