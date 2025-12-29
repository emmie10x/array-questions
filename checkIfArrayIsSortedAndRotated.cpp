#include<bits/stdc++.h>
using namespace std;

bool checkIfArrayIsSortedAndRotated(vector<int>& arr) {
    int n = arr.size();
    int count = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            count++;
        }
    }

    // Check the last and first element
    if (arr[0] < arr[n - 1]) {
        count++;
    }

    return count <= 1;
}