class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        unordered_map<int,vector<int>>mp; 
        int n = graph.size(); 
        for(int i  =0 ;i<n; i++ ){
            for(auto& it : graph[i]){
                mp[i].push_back(it); 
            }
        }
        unordered_map<int,bool>memo;
        vector<int>vis(n,0),rec(n,0);
        set<int> ans;
        function<bool(int)> solve = [&](int node) -> bool {
            if(memo.count(node)) return memo[node];
            vis[node] = 1;
            rec[node] = 1;

            bool flag = true;
            for(auto& it  : mp[node]){
                if(rec[it]==1){
                    rec[node] = 0; 
                    return memo[node] = false;
                }
                flag = (solve(it) == true and flag == true) ? true : false;
            }
            rec[node] = 0; 
            if(flag) ans.insert(node); 
            return memo[node] = flag;
        }; 

        for(int i  =0 ;i<n; i++ ){
            if(vis[i]) continue;
            bool temp = solve(i);
        }
        
        vector<int>result;
        for(auto& it : ans) result.push_back(it); 
        return result; 
    }
};