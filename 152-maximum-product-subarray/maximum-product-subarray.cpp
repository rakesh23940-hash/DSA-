class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currmax = nums[0];
        int currmin = nums[0];
        int ans = nums[0];
        for(int i=1;i<nums.size();i++){
            int tempmax = currmax*nums[i];
            int tempmin = currmin*nums[i];
            currmax = max(nums[i],max(tempmax,tempmin));
            currmin = min(nums[i],min(tempmax,tempmin));
            ans =max(ans,currmax);
        }
        return ans;
        
    }
};