#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Sorts an integer array by inserting every key into a sorted prefix.
    vector<int> insertionSort(vector<int>& arr) {
        int n = arr.size();

        // Every pass inserts one key value into the sorted prefix.
        for (int index = 1; index < n; index++) {
            int key = arr[index];
            int position = index - 1;

         // Shift larger values right to create the insertion slot.
            while (position >= 0 && arr[position] > key) {
                arr[position + 1] = arr[position];
                position--;
            }

        // Place the key after the last value not greater than it.
            arr[position + 1] = key;
        }

        return arr;
    }
};

// Driver code
int main() {
    // Input array
    vector<int> arr = {12, 11, 13, 5, 6};

    // Solution object creation
    Solution obj;

    // Result printing
    vector<int> answer = obj.insertionSort(arr);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}