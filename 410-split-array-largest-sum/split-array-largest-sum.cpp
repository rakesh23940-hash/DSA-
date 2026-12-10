class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        
        int n = nums.size();
        int maxi = 0;
        int sum = 0;
        for(int i=0;i<n;i++){
            maxi = max(maxi,nums[i]);
            sum+=nums[i];
        }
        int low = maxi;
        int high = sum;
        while(low<=high){
            int mid = low+(high-low)/2;
            int subarrays = 1;
            int currsum = 0;
            for(int i=0;i<n;i++){
                if(currsum+nums[i] <=mid){
                    currsum+=nums[i];
                }
                else{
                    subarrays++;
                    currsum = nums[i];
                }
            }
            if(subarrays <=k){
                high = mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};