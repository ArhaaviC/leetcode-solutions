#include <iostream>
using namespace std;

// Selection sort: repeatedly find the smallest element in the
// unsorted part and swap it into position i.
// Time: O(n^2)   Space: O(1)
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int mini = i;  // index of the smallest value seen so far

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[mini]) {
                mini = j;
            }
        }

        int temp = arr[mini];
        arr[mini] = arr[i];s
        arr[i] = temp;
    }
}

int main() {
    int arr[] = {5, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    selectionSort(arr, n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}