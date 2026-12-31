class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n  = edges.size();
        return (edges[0][0] == edges[n-1][0]) ? edges[0][0] : edges[0][0] == edges[n-1][1] ? edges[0][0] : edges[0][1];
    }
};