class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n=nums.size();
        vector<bool>ispresent(n+1,0);

        for(int i=0;i<n;i++){
            if( ispresent[nums[i]]==1) return nums[i];

            ispresent[nums[i]]=1;
        }
        return 0;
    }
};