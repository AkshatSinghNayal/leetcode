class Solution {
public:
    long long maxScore(int n, vector<vector<int>>& edges) {
       
        int m = edges.size(); 

        if(m==n){
            long long left = n-1,right =n-3;
            long long total = 1LL*n*(n-1) + (n-2 >0 ? 1LL*n*(n-2) : 0);
            while(right>=1){
                total = total + (left*right);
                left--; 
                right--; 
            }
            return total = total + (left*right+2);
        } 
        else{
            long long left = n-1,right =n-3;
            long long total = 1LL*n*(n-1) + (n-2 >0 ? 1LL*n*(n-2) : 0); 
            while(right>=1){
                total = total + (left*right);
                left--; 
                right--; 
            }
            return total;
        }

        return -1; 
    }
};

