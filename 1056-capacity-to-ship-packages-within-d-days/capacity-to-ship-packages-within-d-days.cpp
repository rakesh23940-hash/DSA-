class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int maxi = 0;
        int sum = 0;
        for(int i=0;i<n ;i++){
            maxi = max(maxi,weights[i]);
            sum+=weights[i];
        }
        int low = maxi;
        int high = sum;
        while(low<=high){
            int mid = low + (high - low) / 2;
            int daysNeeded = 1;
            int currentWeight = 0;

            for(int i=0;i<n;i++){
                if(currentWeight+weights[i]<=mid){
                    currentWeight+=weights[i];
                }
                else{
                    daysNeeded++;
                    currentWeight = weights[i];
                }
            }
            if(daysNeeded <= days){
                high = mid-1;
            }
            else{
                low = mid+1;
            }

        }
        return low;
        
    }
};