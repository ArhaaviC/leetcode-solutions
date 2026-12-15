#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findUnion(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        int i = 0;
        int j = 0;

        vector<int> unionResult;

        /*
         * Process the smaller current value first
         * because both arrays are already sorted.
         */
        while (i < n && j < m) {
            int currentValue;

            if (nums1[i] < nums2[j]) {
                currentValue = nums1[i];
                i++;
            } 
            else if (nums1[i] > nums2[j]) {
                currentValue = nums2[j];
                j++;
            } 
            else {
                currentValue = nums1[i];
                i++;
                j++;
            }

            /*
             * Add the value only when it differs
             * from the last value already stored.
             */
            if (unionResult.empty() ||
                unionResult.back() != currentValue) {
                unionResult.push_back(currentValue);
            }
        }

        // Process values left in the first array.
        while (i < n) {
            if (unionResult.empty() ||
                unionResult.back() != nums1[i]) {
                unionResult.push_back(nums1[i]);
            }

            i++;
        }

        // Process values left in the second array.
        while (j < m) {
            if (unionResult.empty() ||
                unionResult.back() != nums2[j]) {
                unionResult.push_back(nums2[j]);
            }

            j++;
        }

        return unionResult;
    }
};

int main() {
    vector<int> nums1 = {1, 1, 2, 3, 4};
    vector<int> nums2 = {2, 3, 5, 6};

    Solution solution;
    vector<int> answer = solution.findUnion(nums1, nums2);

    for (int value : answer) {
        cout << value << " ";
    }

    return 0;
}