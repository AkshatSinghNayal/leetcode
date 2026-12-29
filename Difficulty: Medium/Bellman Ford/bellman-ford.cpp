class Solution {
public:
    vector<int> bellmanFord(int n, vector<vector<int>>& edges, int src) {

        const int val = 1e8;
        vector<int> ans(n, val);

        ans[src] = 0;

        // Relax all edges N-1 times
        for(int i = 0; i < n - 1; i++){

            bool updated = false;

            for(auto& it : edges){

                int from = it[0];
                int to = it[1];
                int wt = it[2];

                if(ans[from] != val && ans[from] + wt < ans[to]){
                    ans[to] = ans[from] + wt;
                    updated = true;
                }
            }

            // Optimization: No further relaxation possible
            if(!updated) return ans;
        }

        // Nth iteration: Detect negative-weight cycle
        for(auto& it : edges){

            int from = it[0];
            int to = it[1];
            int wt = it[2];

            if(ans[from] != val && ans[from] + wt < ans[to]){
                return {-1};
            }
        }

        return ans;
    }
};