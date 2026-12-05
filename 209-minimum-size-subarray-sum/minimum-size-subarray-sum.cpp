class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i = 0;
        int sum = 0;
        int res = INT_MAX;
        for(int j=0; j<nums.size();j++){
            sum+=nums[j];
            while(sum>=target){
                sum-=nums[i];
                res = min(res,j-i+1);
                i++;
            }
        }
        if(res==INT_MAX){
            return 0;
        }
         return res;
    }
};