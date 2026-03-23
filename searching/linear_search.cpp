#include "linear_search.h"
using namespace std;

int linearSearch(vector<int>& arr, int key, int& count) {
    count = 0;
    for(int i = 0; i < arr.size(); i++) {
        count++;
        if(arr[i] == key) return i;
    }
    return -1;
}