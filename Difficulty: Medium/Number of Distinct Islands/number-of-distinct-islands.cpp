class Solution {
  public:
    
    int distinctIslands(vector<vector<char>>& grid) {
        // code here
        int n=grid.size(),m=grid[0].size();
        vector<vector<bool>>vis(n,vector<bool>(m,0));
        unordered_set<string>s;
        
        int dr[4] = {-1, 1, 0, 0};
        int dc[4] = {0, 0, -1, 1};
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
               if(grid[i][j]=='L' && !vis[i][j]) {
                   vis[i][j]=1;
                   queue<pair<int,int>>q;
                   q.push({i,j});
                   string shape;
                   while(!q.empty()){
                       auto [r,c]=q.front();
                       q.pop();
                       shape+=to_string(r-i)+"_"+ to_string(c - j) + ";";
                       for (int k = 0; k < 4; k++) {
                            int nr = r + dr[k];
                            int nc = c + dc[k];

                            if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                                grid[nr][nc] == 'L' && !vis[nr][nc]) {
                                vis[nr][nc] = true;
                                q.push({nr, nc});
                            }
                        }
                   }
                   s.insert(shape);
               } 
            }
        }
        return s.size();
    }
};