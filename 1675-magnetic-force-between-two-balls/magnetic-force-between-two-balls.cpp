class Solution {
public:
    int maxDistance(vector<int>& position, int m) {
        int n = position.size();
        sort(position.begin(),position.end());
        int low = 0;
        int high = position[n-1] - position[0];
        while(low<=high){
            int mid = low+(high-low)/2;
            int balls = 1;
            int last = position[0];

            for(int i=1;i<n;i++){
                if(position[i]-last >= mid){
                    balls++;
                    last = position[i];
                }
            }
            if(balls >= m){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return high;
        
    }
};