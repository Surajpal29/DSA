class Solution {
  public:
    string maxZero(vector<string> &arr) {
        // Code Here.
        string res="-1";
        int max0=0;
        
        for(string& s:arr){
            int zero=0;
            for(char c:s) if(c=='0') zero++;
            
            if(zero==0) continue;
            
            bool better=0;
            if(zero>max0) better=1;
            else if(zero==max0){
                if(s.size()!=res.size()) better=s.size()>res.size();
                else better=s>res;
            }
            
            if(better) {
                max0=zero;
                res=s;
            }
        }
        return res;
    }
};
