class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>ump(n);
        
        for(int i:nums){
            nums[i]++;
        }

        for(int i=0;i<ump.size();i++) if(ump[i]>=(n/2)) return i;

        return 0; 
    }
};