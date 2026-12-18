class Solution {
  public:
    vector<int> minAnd2ndMin(vector<int> &arr) {
        // code here
        int smallest=INT_MAX,secsmallest=INT_MAX;
        int n=arr.size();
        for(int i=0;i<n;i++){
            if(arr[i]<smallest ){
                secsmallest=smallest;
                smallest=arr[i];
            }
            else if(arr[i]>smallest && arr[i]<secsmallest ){
                secsmallest=arr[i];
            }
        }
        if(secsmallest==INT_MAX) return {-1};
        return {smallest,secsmallest};
    }
};