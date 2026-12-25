class Solution {
public:
    const int MOD = 1e9+7; 
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        priority_queue<pair<int,long long>,vector<pair<int,long long>>,greater<pair<int,long long>>>pq; 
        priority_queue<int,vector<int>,greater<int>>pq1; 
        for(int i =0 ;i<n; i++ ){
            pq.push({i,0}); 
        }

        while(!pq.empty()){
            auto [ index , sum ] = pq.top(); pq.pop(); 
            pq1.push(sum+nums[index]); 
            // cout<< sum+nums[index] << " ";
            if(index+1 < n){
                pq.push({index+1 , sum+nums[index]}); 
            }
        }
        long long total =0 ; 
        int i = 1; 
        while(i<left and !pq1.empty()){
            pq1.pop(); 
            i++; 
        } 
        while(i<=right and !pq1.empty()){
            total = (total+pq1.top())%MOD;
            pq1.pop(); 
            i++; 
        }
        return total; 
    }
};