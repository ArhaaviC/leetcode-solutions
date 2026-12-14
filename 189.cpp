class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();

        if (n<=1){
            return;
        }
        k = k % n;
        
        if (k==0){
            return;
        }
        vector<int>temp (k);
        for (int index = 0;index< k;index++){
            temp[index]=nums[n-k + index];
        }
        for(int index=n - 1;index>=k;index--){
            nums[index]=nums[index-k];
        }
        for(int index = 0;index<k;index++){
            nums[index]=temp[index];

        }
    }
};

/*reverserange(nums,0,k+1);
reverserange(nums,k,n-1);
reverserange(nums,0,n-1);
*/