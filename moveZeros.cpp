#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

    void moveZeroes(vector<int>& nums) {

        int nonZero = 0;   // index to place next non-zero element

        for (int j = 0; j < nums.size(); j++) {

            if (nums[j] != 0) {
                swap(nums[j], nums[nonZero]);  // move non-zero to front
                nonZero++;
            }
        }
    }

    int main() {

        vector<int> nums = {0, 1, 0, 3, 12};

        moveZeroes(nums);

        for (int i = 0; i < nums.size(); i++) {
            cout << nums[i] << " ";
        }
        cout << endl;

        return 0;
    }