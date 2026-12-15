class DSU{
    public:
    vector<int> parent;
    string ss;
    DSU(int V) {
        parent.resize(V);
        for (int i = 0; i < V; i++) {
            parent[i] = i;
        }
    }

    int find(int u){
        if( u == parent[u] ) return u; 
        return parent[u] = find(parent[u]); 
    }

    void unite(int u , int v ){
        int pu =  find(u); 
        int pv = find(v); 


        if(pu == pv ) return ; 

        if( ss[pu] <= ss[pv] ){
            parent[pv] = pu;
        }
        else{
            parent[pu] = pv;
        }
        
    }
}; 

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        if(n==0) return s;
        DSU d(n+1); 
        d.ss = s; 

        for(auto& it : pairs ){
            int u = it[0]; 
            int v = it[1]; 

            d.unite(u,v); 
        }   
        unordered_map<int, priority_queue<char, vector<char>, greater<char>>> mp;
        for(int i  = 0;i<s.size(); i++ ){
            int parent = d.find(i); 
            mp[parent].push(s[i]); 
        }

        string result = ""; 
        for(int i = 0;i<s.size();i++ ){
            int parent = d.find(i); 
            result+=mp[parent].top();
            mp[parent].pop();

        }
        return result;
    }
};