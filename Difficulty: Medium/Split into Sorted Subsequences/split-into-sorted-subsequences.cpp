class Solution {
  public:
    int minDecreasingSub(vector<int>& A) {
        // code here
        vector<int>temp;
        
        for(int x:A){
            auto it=upper_bound(temp.begin(),temp.end(),x);
            if(it!=temp.end()) *it=x;
            else temp.push_back(x);
        }
        return temp.size();
        
    }
};