class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        // int n = matrix.size();
        // int m = matrix[0].size();
        // vector<int>ans;
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<n;j++){
        //         ans.push_back(matrix[i][j]);
        //     }
        // }
        // sort(ans.begin(),ans.end());
        // return ans[k-1];
        int n = matrix.size();
        int m = matrix[0].size();
        int low = matrix[0][0];
        int high = matrix[n-1][m-1];
        while(low<=high){
            int mid = low+(high-low)/2;
            int count = 0;
            for(int i=0;i<n;i++){
               for(int j=0;j<n;j++){
                if(matrix[i][j]<=mid){
                    count++;
                }
                
            }
        }
        if(count>=k){
            high = mid-1;
        }
        else{
            low = mid+1;
        }

    }
    return low;
   }      
};