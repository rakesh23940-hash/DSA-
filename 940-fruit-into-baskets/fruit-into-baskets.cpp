class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>f;
        int i = 0;
        int maxi = 0;
        for(int j=0 ; j<fruits.size();j++){
            f[fruits[j]]++;
            while(f.size()>2){
                f[fruits[i]]--;
                if(f[fruits[i]]==0){
                    f.erase(fruits[i]);
                }
                i++;
            
            }
              maxi = max(maxi,j-i+1);

        }
        return maxi;
    }
};