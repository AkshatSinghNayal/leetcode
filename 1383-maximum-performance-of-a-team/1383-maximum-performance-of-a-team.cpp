class Solution {
public:
    const int MOD = 1e9+7; 
    int maxPerformance(int n, vector<int>& speed, vector<int>& eff, int k) {
        vector<pair<int,int>>temp; 
        for(int i  =0 ;i<n; i++ ){
            temp.push_back({eff[i],speed[i]}); 
        }

        sort(temp.begin(),temp.end() ,greater<pair<int,int>>()); 

        // for(auto& [ eff , speed ] : temp ){
        //     cout<< eff << " " << speed << endl; 
        // }

        priority_queue<int,vector<int>,greater<int>>pq; 
        long long sum = 0, maxi = INT_MIN; 
        for(auto&[eff , speed] : temp ){
            sum = (sum+speed);  
            pq.push(speed); 
            if(pq.size() > k ){
                sum -= pq.top(); 
                pq.pop(); 
            }

            maxi = max(maxi , (1LL*sum*eff)); 
        }
        return maxi % MOD;
    }
};