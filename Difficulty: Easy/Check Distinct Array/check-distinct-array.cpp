class Solution {
  public:
    bool isDistinct(vector<int> arr) {
        // code here
        unordered_set<int>s;
        int n=arr.size();
        
        for(int i=0;i<n;i++){
            s.insert(arr[i]);
        }
        return n==s.size();
    }
};