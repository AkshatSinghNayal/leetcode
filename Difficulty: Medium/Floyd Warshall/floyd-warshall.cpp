class Solution {
  public:
    void floydWarshall(vector<vector<int>> &dist) {
        int n = dist.size(),m=dist[0].size();
        for(int via =0 ; via<n; via++ ){
            for(int i =0 ;i<n;i++ ){
                for(int j =0 ; j<m; j++ ){
                    
                    if(dist[i][via] == 1e8 or dist[via][j] == 1e8) continue;

                    dist[i][j] = min(0LL+dist[i][j] , 0LL+dist[i][via]+dist[via][j]);
                }
            }
        }
    }
};