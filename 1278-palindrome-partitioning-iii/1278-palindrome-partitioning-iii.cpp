class Solution {
public:

    int counter(const string& s) {
    int cnt = 0;
    int l = 0, r = (int)s.size() - 1;

    while (l < r) {
        if (s[l] != s[r]) cnt++;
        l++;
        r--;
    }

    return cnt;
}

    int solve(string s ,vector<vector<int>>&dp, int i , int n , int k ){
        //base

        if(i>=n and k >0 ) return 1e6; 

        if(dp[i][k] != -1 ) return dp[i][k]; 

        string temp = ""; 
        int result = INT_MAX;
        for(int j = i; j<n and k > 1 ; j++ ){
            temp+=s[j]; 
            int change = counter(temp); 
            result = min(result,change+solve(s,dp,j+1,n,k-1)); 
           
        }

        if( k == 1 ){
            for(int idx = i; idx<n; idx++ ){
                temp+=s[idx]; 
            }
            return dp[i][k] = counter(temp);
        }

        return dp[i][k] = result;
    }

    int palindromePartition(string s, int k) {
        int n = s.size(); 
        vector<vector<int>>dp(n,vector<int>(k+1,-1)); 
        return solve(s,dp,0,n,k); 
    }
};
