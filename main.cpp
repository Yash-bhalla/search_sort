#include <bits/stdc++.h>
#include "sorting/bubble_sort.h"
#include "sorting/merge_sort.h"
#include "sorting/quick_sort.h"
#include "searching/linear_search.h"
#include "searching/binary_search.h"
#include "utils/timer.h"

using namespace std;

int main() {

    srand(time(0));  

    vector<int> original;

    
    for(int i = 0; i < 10000; i++) {
        original.push_back(rand() % 100000);
    }

    cout << "Input size: " << original.size() << endl;

    cout << "\nAlgorithm Comparison:\n";
    cout << "----------------------------------------\n";

    // Bubble Sort
    vector<int> a1 = original;
    int c1;
    long long t1 = measure([&]() { c1 = bubbleSort(a1); });

    cout << "Bubble Sort -> Time: " << t1 << " us, Iterations: " << c1 << endl;

    // Merge Sort
    vector<int> a2 = original;
    int c2;
    long long t2 = measure([&]() { c2 = mergeSort(a2); });

    cout << "Merge Sort  -> Time: " << t2 << " us, Iterations: " << c2 << endl;

    // Quick Sort
    vector<int> a3 = original;
    int c3;
    long long t3 = measure([&]() { c3 = quickSort(a3); });

    cout << "Quick Sort  -> Time: " << t3 << " us, Iterations: " << c3 << endl;

    cout << "----------------------------------------\n";

    // Searching
    int key = original[5000];
    int count;

    int idx1 = linearSearch(original, key, count);
    cout << "\nLinear Search -> Index: " << idx1 << ", Iterations: " << count << endl;

    sort(original.begin(), original.end());
    int idx2 = binarySearch(original, key, count);
    cout << "Binary Search -> Index: " << idx2 << ", Iterations: " << count << endl;

    return 0;
}