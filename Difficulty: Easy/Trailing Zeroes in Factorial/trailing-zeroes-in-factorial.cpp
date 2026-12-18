class Solution {
  public:
    int trailingZeroes(int n) {
        // code here
        int cnt=0;
        while(n>=5){
            n/=5;
            cnt+=n;
        }
        return cnt;
    }
};