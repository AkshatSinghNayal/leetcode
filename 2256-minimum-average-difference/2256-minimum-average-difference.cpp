class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(); 
        vector<long long>suffix(n); 
        suffix[n-1] = nums[n-1]; 
        for(int i  = n-2 ;i>=0 ; i--){
            suffix[i] = suffix[i+1]+nums[i]; 
        }

        // for(auto& it : suffix ) cout<< it << " "; 
        int mini = INT_MAX; 
        int idx = 0; 
        long long prefix = 0; 
        for(int i = 0 ;i<n ;i++ ){
            int index = i+1; 
            prefix+=nums[i]; 
            int suf = (i+1 < n) ? suffix[i+1]/(n-index):0; 
            int diff = abs(prefix/index - suf); 
            if(mini>diff){
                mini = min(mini,diff); 
                idx = i; 
            }
        }
        return idx;
    }
};