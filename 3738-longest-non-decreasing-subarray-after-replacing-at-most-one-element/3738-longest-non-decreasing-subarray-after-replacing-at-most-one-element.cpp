class Solution {
public:

    int solve( vector<int>& nums, vector<vector<int>>& dp , int i, int change , int n ){
        if(i>=n) return 0; 
        if(dp[i][change] != INT_MIN) return dp[i][change]; 

        int take =0 ; 
        if( nums[i-1] <= nums[i]){
            take = 1+solve(nums,dp,i+1 , change , n); 
        }
        int up = 0; 
        if(change){
            up = 1; 
            if( i+1 < n and nums[i-1] <= nums[i+1]){
                up = 2+solve(nums, dp ,i+2 , 0 , n ); 
            }
        }
        return dp[i][change] = max(take , up ); 
    }

    int longestSubarray(vector<int>& nums) {
        int n = nums.size(); 
        if(n ==1 ) return 1; 
        vector<int>prev1(2, 0); 
        vector<int>prev2(2, 0); 

        int maxi  = INT_MIN; 


        for(int i = n-1; i>=0 ;i-- ){
            vector<int>curr(2,0);
            for(int change = 1; change>=0; change-- ){
                int take =0 ; 
                if( i-1>=0 and nums[i-1] <= nums[i]){
                    take = 1+prev1[change]; 
                }
                int up = 0; 
                if(change){
                    up = 1; 
                    if( i-1>=0 and  i+1 < n and nums[i-1] <= nums[i+1]){
                        up = 2+prev2[0]; 
                    }
                }
                curr[change] = max(take , up );
            }
            maxi = max(maxi, 1 + prev1[1]);

        // Replace starting element
            if(i+1 < n) {
                maxi = max(maxi, 2 + prev2[0]);
            }
            prev2 = prev1;
            prev1 = curr;
        }
        return maxi;
    }
};