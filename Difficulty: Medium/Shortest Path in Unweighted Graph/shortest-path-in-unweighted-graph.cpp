class Solution {
  public:
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
        // code here
        unordered_map<int,bool>vis;
        unordered_map<int,int>parent;
        
        queue<int>q;
        q.push(src);
        parent[src]=-1;
        vis[src]=1;
        
        while(!q.empty()){
            int front=q.front();
            q.pop();
            for(auto ne:adj[front]){
                if(!vis[ne]){
                    vis[ne]=1;
                    q.push(ne);
                    parent[ne]=front;
                }
            }
        }
        if(!vis[dest]) return -1;
        
        vector<int>ans;
        int currnode=dest;
        ans.push_back(dest);
        while(currnode!=src){
            currnode=parent[currnode];
            ans.push_back(currnode);
        }
        return ans.size()-1;
    }
};
