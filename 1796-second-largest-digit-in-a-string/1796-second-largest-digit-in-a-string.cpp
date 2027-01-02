class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1;
        int res=-1;

        for(char it:s){
            if(isdigit(it)){
                int num=it-'0';
                if(num>maxi){
                    res=maxi;
                     maxi=num;
                }else if(res<num && num<maxi){
                res=num;
                }
            }
        }
        return res;
    }
};