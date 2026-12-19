class Solution {
public:

    int solve(vector<int>& nums, map<pair<int,int>,int>&dp, int i , int n , int k){
        if(i>=n  ) return 0 ; 

        if(dp.count({i,k})) return dp[{i,k}]; 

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

        return dp[{i,k}] = result;
    }

    int minCost(vector<int>& nums, int k) {
        int n = nums.size(); 
        map<pair<int,int>,int>dp; 
        return solve(nums,dp,0,n,k); 
    }
};

