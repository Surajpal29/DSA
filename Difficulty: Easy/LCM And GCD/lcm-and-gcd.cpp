class Solution {
  public:
  
  
  int GCD(int a,int b){
      while(b!=0){
          int temp=b;
          b=a%b;
          a=temp;
      }
      return a;
  }
  
    vector<int> lcmAndGcd(int a, int b) {
        // code here
        int gcd=GCD(a,b);
        int lcm=(a*b)/gcd;
        
        return {lcm,gcd};
    }
};