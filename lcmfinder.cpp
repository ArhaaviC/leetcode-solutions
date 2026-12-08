#include<bits/stdc++.h>
using namespace std;
/*
BRUTE FORCE------------------------------------------------------------------------


class Solution {
public:
    // Returns the LCM of two positive integers.
    long long LCM(int n1, int n2) {
        long long larger = max(n1, n2);
        int smaller = min(n1, n2);

        // Use a wider type because the LCM may exceed an int.
        long long candidate = larger;

        // Every candidate is already divisible by the larger input.
        while (candidate % smaller != 0) {
            // Move to the next multiple of the larger input.
            candidate += larger;
        }

        // The first matching multiple is the smallest common multiple.
        return candidate;
    }
};

// Driver code
int main() {
    int n1 = 14;
    int n2 = 8;

    // Create an instance of class Solution.
    Solution sol;

    cout << sol.LCM(n1, n2) << '\n';
    return 0;
}

*/



class Solution {
private:
    // Finds the GCD manually using repeated remainders.
    int gcd(int a, int b) {
        while (b != 0) {
            // Replacing the pair with (b, remainder) preserves its GCD.
            int remainder = a % b;
            a = b;
            b = remainder;
        }

        // When the second value is zero, the first value is the GCD.
        return a;
    }

public:
    // Returns the LCM of two positive integers.
    long long LCM(int n1, int n2) {
        // Use the manually implemented helper to find the shared divisor.
        int commonGcd = gcd(n1, n2);

        // Divide first, then perform multiplication using 64-bit arithmetic.
        return 1LL * (n1 / commonGcd) * n2;
    }
};

// Driver code
int main() {
    int n1 = 14;
    int n2 = 8;

    // Create an instance of class Solution.
    Solution sol;

    cout << sol.LCM(n1, n2) << '\n';
    return 0;
}