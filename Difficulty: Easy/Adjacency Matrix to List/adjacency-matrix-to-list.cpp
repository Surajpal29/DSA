class Solution {
  public:
    vector<vector<int>> matToAdj(vector<vector<int>>& mat) {
        // code here
        int n=mat[0].size();
        int m=mat.size();
        vector<vector<int>>res(m);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(mat[i][j]==1) res[i].push_back(j);
            }
        }
        return res;
    }
};