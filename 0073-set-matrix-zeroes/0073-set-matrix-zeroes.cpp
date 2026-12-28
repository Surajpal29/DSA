class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {

        vector<pair<int,int>>zeroIndex;
        int n=matrix.size(),m=matrix[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==0) zeroIndex.push_back({i,j});
            }
        }

        for(int i=0;i<zeroIndex.size();i++){
            int row=zeroIndex[i].first;
            int col=zeroIndex[i].second;
            for(int j=0;j<m;j++){
                matrix[row][j]=0;
            }
            for(int j=0;j<n;j++){
                matrix[j][col]=0;
            }
        }
    }
};