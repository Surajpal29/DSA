class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>umap;
        for(int it:nums) umap[it]++;
        int ans,prev=0;
        for(auto i:umap){
            if(i.second>prev){
                prev=i.second;
                ans=i.first;
            }
        }
        return ans;
    }
};