class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n = grid.size(); 
        int m = grid[0].size(); 
        priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>>,greater<tuple<int,int,int>>>pq; 
        unordered_map<int,pair<int,int>>mp;
        vector<vector<int>>vis(n ,vector<int>(m,-1)); 
        mp[0]={-1,0}; 
        mp[1]={0,1}; 
        mp[2]={1,0}; 
        mp[3]={0,-1};  
        for(int i =0;i<m; i++ ){
            int ele = grid[0][i]; 
            for(int j =0; j<=3; j++ ){
                if( ele&(1<<j) ){
                    int nr = mp[j].first; 
                    int nc = i+mp[j].second; 

                    if(nr <0 or nr>=n or nc <0 or nc >= m ){
                        // cout<<"col1"<< " ";
                        pq.push({1, 0 , i}); 
                        vis[0][i]=1; 

                    }

                }
            }
        }
        for(int i =0;i<m; i++ ){
            int ele = grid[n-1][i]; 
            for(int j =0; j<=3; j++ ){
                if( ele&(1<<j) ){
                    int nr = (n-1)+mp[j].first; 
                    int nc = i+mp[j].second; 

                    if(nr <0 or nr>=n or nc <0 or nc >= m ){
                        // cout<<"col2"<< " ";
                        pq.push({1, n-1 , i}); 
                        vis[n-1][i]=1; 

                    }

                }
            }
        }
        for(int i =0;i<n; i++ ){
            int ele = grid[i][0]; 
            for(int j =0; j<=3; j++ ){
                if( ele&(1<<j) ){
                    int nr = i+mp[j].first; 
                    int nc = mp[j].second; 

                    if(nr <0 or nr>=n or nc <0 or nc >= m ){
                        // cout<<"row1" << " "; 
                        pq.push({1, i,  0}); 
                        vis[i][0]=1; 

                    }

                }
            }
        }
        for(int i =0;i<n; i++ ){
            int ele = grid[i][m-1]; 
            for(int j =0; j<=3; j++ ){
                if( ele&(1<<j) ){
                    int nr = i+mp[j].first; 
                    int nc = (m-1)+mp[j].second; 

                    if(nr <0 or nr>=n or nc <0 or nc >= m ){
                        // cout<<"row2" << " "; 
                        pq.push({1, i,  m-1}); 
                        vis[i][m-1]=1; 
                    }

                }
            }
        }
        cout<<pq.size();
        if(pq.empty()) return -1; 

        while(!pq.empty()){
            auto [ dist , row , col ] = pq.top(); pq.pop();
            vis[row][col] = 1;
            int ele = grid[row][col]; 

            if( row == target[0] and col == target[1] )return dist; 

            for(int j =0; j<=3; j++ ){
                if( ele&(1<<j) ){
                    int nr = row+mp[j].first; 
                    int nc = col+mp[j].second; 

                    if( nr >= 0 and nr < n and nc >=0 and nc <m and vis[nr][nc] ==-1  ){
                        pq.push({dist+1, nr,  nc}); 
                        vis[nr][nc] = 1; 
                    }

                }
            }


        }
        return -1;
    }
};