class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>list(n);
        vector<int>vis(n,-1); 

        for(auto& it : edges){
            list[it[0]].push_back(it[1]);
            list[it[1]].push_back(it[0]);
        }

        auto visit = [&](this auto&& self ,int node) ->bool{
            vis[node]=1;
            if(node == destination ) return true;
            for(auto& it : list[node]){
                if(vis[it] == 1 ) continue;
                if(self(it)) return true;
            }
            return false;
        };
        return visit(source);
    }
};