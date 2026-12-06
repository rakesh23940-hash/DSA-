class Solution {
public:
        int maxsubarray(vector<int>&nums){
        int currsum = nums[0];
        int maxsum = nums[0];
        for(int i=1;i<nums.size();i++){
            currsum = max(nums[i],currsum+nums[i]);
            maxsum = max(maxsum,currsum);
        }
        return maxsum;
    }
        int minsubarray(vector<int>&nums){
        int currsum = nums[0];
        int minsum = nums[0];
        for(int i=1;i<nums.size();i++){
            currsum = min(nums[i],currsum+nums[i]);
            minsum = min(minsum,currsum);
        }
        return minsum;
    }

    int maxAbsoluteSum(vector<int>& nums) {
        int maxsum = maxsubarray(nums);
        int minsum = minsubarray(nums);

        return max(maxsum,abs(minsum));

    }
};