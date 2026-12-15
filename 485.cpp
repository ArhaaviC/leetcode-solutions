class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int current = 0;
        int best = 0;
        for (int n: nums){
            if(n == 1){
                current += 1;
            }
            else{
                current = 0;
            }
            best = max(best, current);
        }
        return best;
    }
};