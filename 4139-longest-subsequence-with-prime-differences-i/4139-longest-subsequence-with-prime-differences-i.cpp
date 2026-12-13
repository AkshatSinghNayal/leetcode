class Solution {
public:

    bool check(int a) {
    if (a <= 1) return false;

    for (int i = 2; i * i <= a; i++) {
        if (a % i == 0)
            return false;
    }

    return true;
}

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        int maxi = 1; 
        for(int i  = 0; i<n ;i++ ){
            int left =i , right =i ; 
            unordered_set<int>st;
            while(right<n){
                if(check(right-left)){
                    st.insert(right); 
                    st.insert(left); 
                    left = right; 
                }
                right++; 
            }
            maxi = max(maxi , (int)st.size()); 
        }
        return maxi ;
    }
};