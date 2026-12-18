class Solution {
public:
    unordered_map<string,bool>mp; 
    bool check(string& s) {
    int left = 0;
    int right = s.length() - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            return false;
        }
        left++;
        right--;
    }

    return mp[s] = true;
    }

    int solve(string s , vector<int>& dp , int i , int n ){
        //base
        if(i>=n) return -1; 
        if(dp[i] != -1 ) return dp[i]; 

        string temp = ""; 
        int result = INT_MAX; 
        for(int j = i ; j<n ; j++ ){
            temp+=s[j]; 
            if(check(temp)){
                result = min(result,1+solve(s,dp,j+1,n)); 
            }
        }
        return dp[i] = result;
    }

    int minCut(string s) {
        int n =  s.size(); 
        if( n == 1 ) return 0; 
        vector<int>dp(n+1,0); 
        dp[n] = -1;
        // return solve(s , dp , 0  , n ); 
        for(int i = n-1 ;i>=0 ;i-- ){
            string temp = ""; 
            int result = INT_MAX; 
            for(int j = i ; j<n ; j++ ){
                temp+=s[j]; 
                if(check(temp)){
                    result = min(result,1+dp[j+1]); 
                }
            }
            dp[i] = result;
        }
        return dp[0]; 
    }
};