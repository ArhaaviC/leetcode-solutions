#include<vector>
#include<algorithm>
using namespace std;

/* BRUTE FORCE: copy, sort, take the last one. O(n log n) */
class BruteForce{
public:
    int largestElement(const vector<int>& nums){
        vector<int> sortedNums = nums;
        sort(sortedNums.begin(), sortedNums.end());
        return sortedNums.back();
    }
};

/* OPTIMAL: one pass. O(n) */
class Optimal{
public:
    int largestElement(const vector<int>& nums){
        int maxElement = nums[0];
        for (int i = 1; i < nums.size(); i++){
            if(nums[i] > maxElement){
                maxElement = nums[i];
            }
        }
        return maxElement;
    }
};