class Solution {
  public:
    vector<int> reArrange(vector<int>& arr) {
        // code here
        int oddindex=1,evenindex=0;
        int n=arr.size();
        
        while(evenindex<n && oddindex<n){
            if(arr[evenindex]%2==0) evenindex+=2;
            else if(arr[oddindex]%2==1) oddindex+=2;
            else{
                swap(arr[evenindex],arr[oddindex]);
                evenindex+=2;
                oddindex+=2;
            }
        }
        return arr;
    }
};