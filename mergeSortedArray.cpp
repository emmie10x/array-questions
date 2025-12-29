include<iostream>
#include<vector>

using namespace std;

/*
void merge(int arr1[], int n, int arr2[], int m, int arr3[]) {

    int i = 0, j = 0;   // i -> arr1 index, j -> arr2 index
    int k = 0;          // k -> arr3 index (merged array)

    // Step 1: Compare elements of both arrays and put smaller one in arr3
    while (i < n && j < m) {
        if (arr1[i] < arr2[j]) {
            arr3[k++] = arr1[i++];   // arr1 ka element copy
        } else {
            arr3[k++] = arr2[j++];   // arr2 ka element copy
        }
    }

    // Step 2: Copy remaining elements of first array (if any)
    while (i < n) {
        arr3[k++] = arr1[i++];
    }

    // Step 3: Copy remaining elements of second array (if any)
    while (j < m) {
        arr3[k++] = arr2[j++];   // ❗ yaha arr3 hona chahiye, arr2 nahi
    }
}

*/
vector<int> mergeSortedArrays(vector<int>& arr1, vector<int>& arr2) {
    vector<int> merged;
    int i = 0, j = 0;

    while (i < arr1.size() && j < arr2.size()) {
        if (arr1[i] < arr2[j]) {
            merged.push_back(arr1[i]);
            i++;
        } else {
            merged.push_back(arr2[j]);
            j++;
        }
    }

    while (i < arr1.size()) {
        merged.push_back(arr1[i]);
        i++;
    }

    while (j < arr2.size()) {
        merged.push_back(arr2[j]);
        j++;
    }

    return merged;
}

void print(vector<int> v){
    for(int i = 0; i < v.size(); i++){
        cout << v[i] << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr1 = {1, 3, 5, 7};
    vector<int> arr2 = {2, 4, 6, 8, 10};

    vector<int> merged;

    print(merged);

    return 0;
}