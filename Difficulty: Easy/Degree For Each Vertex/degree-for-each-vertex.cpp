class Solution {
  public:
    vector<vector<int>> findInOutDegree(int V, vector<vector<int>>& edges) {
        // code here
        int n=edges.size();
        vector<vector<int>>res(V,vector<int>(2,0));
        
        for(int i=0;i<n;i++){
            int u=edges[i][0];
            int v=edges[i][1];
            
            res[u][1]++;
            res[v][0]++;
        }
        return res;
        
    }
};