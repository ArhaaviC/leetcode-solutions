#include<stdio.h>
#include<vector>
using namespace std;

class  Solution

{
public:
    int linearsearch(const vector<int>& nums,int target){
        for (int i = 0;i<nums.size();i++){
            if(nums[i]==target){
                return i;
            }
        }
        return -1;
    }
};