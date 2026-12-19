class Solution {
public:

    int solve(vector<int>& nums, vector<int>&dp, int i , int n , int k){
        if(i>=n  ) return 0 ; 

        if(dp[i]!=-1) return dp[i]; 

        unordered_map<int,int>mp; 
        int current= 0; 
        int result = INT_MAX; 
        for(int j = i; j<n ; j++ ){
            int prev = mp[nums[j]]; 
            mp[nums[j]]++; 
            if(mp[nums[j]]>1){
                if(prev>1) current-=prev;
                current+=mp[nums[j]]; 
            }
            result = min(result,k+current+solve(nums,dp,j+1,n,k)); 
        }

        return dp[i] = result;
    }

    int minCost(vector<int>& nums, int k) {
        int n = nums.size(); 
        vector<int>dp(n+1,0) ;
        // return solve(nums,dp,0,n,k); 
        for(int i = n-1; i>=0 ; i--){
            unordered_map<int,int>mp; 
            int current= 0; 
            int result = INT_MAX; 
            for(int j = i; j<n ; j++ ){
                int prev = mp[nums[j]]; 
                mp[nums[j]]++; 
                if(mp[nums[j]]>1){
                    if(prev>1) current-=prev;
                    current+=mp[nums[j]]; 
                }
                result = min(result,k+current+dp[j+1]); 
            }

            dp[i] = result;
        }
        return dp[0]; 
    }
};

