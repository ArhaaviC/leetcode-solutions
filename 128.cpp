class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int j =1;
        int count = 0;
        for(int x:st){
            if (st.count(x-1)==0){
                int curr=x;
                int len = 1;
                while(st.count(curr + 1)){
                    curr++;
                    len++;
                }
                count=max(count,len);
            }
        }
        return count;
    }
};