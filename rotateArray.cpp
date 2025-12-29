#include<bits/stdc++.h>
using namespace std;

/*
RIGHT → +d → Clockwise
LEFT → −d → Anti-clockwise
*/


// right rotation of array by k steps

vector<int> rotateArray(vector<int>&nums, int k) {

    int n = nums.size();

    vector<int>temp(n);

    for(int i = 0; i < n; i++){

        temp[(i+k)%n] = nums[i];

    }

    nums = temp;

    return nums;

}

//o(1) -->
class Solution {
public:
    void reverse(vector<int>& arr, int s, int e) {
        while (s < e) {
            swap(arr[s], arr[e]);
            s++;
            e--;
        }
    }

    // Function to rotate an array by d elements in clockwise direction.
    void rotateArr(vector<int>& arr, int d) {
        int n = arr.size();
        d = d % n;   // handle d > n

        // Step 1: reverse last d elements
        reverse(arr, n - d, n - 1);

        // Step 2: reverse first n-d elements
        reverse(arr, 0, n - d - 1);

        // Step 3: reverse entire array
        reverse(arr, 0, n - 1);
    }
};


//---------------------------------------------------------------------------------------
// left rotation of array by k steps

vector<int> rotateArray(vector<int>&nums, int k) {

    int n = nums.size();
    int k = k % n;  // in case k > n

    vector<int>temp(n);

    for(int i = 0; i < n; i++){

        temp[(i-k+n)%n] = nums[i];

    }

    nums = temp;

    return nums;

}

//0(1) -->

class Solution {
public:
    void reverse(vector<int>& arr, int s, int e) {
        while (s < e) {
            swap(arr[s], arr[e]);
            s++;
            e--;
        }
    }

    // Function to rotate an array by d elements in counter-clockwise direction.
    void rotateArr(vector<int>& arr, int d) {
        int n = arr.size();
        d = d % n;   // handle d > n

        // Step 1: reverse first d elements
        reverse(arr, 0, d - 1);

        // Step 2: reverse remaining elements
        reverse(arr, d, n - 1);

        // Step 3: reverse entire array
        reverse(arr, 0, n - 1);
    }
};
