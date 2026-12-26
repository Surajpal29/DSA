class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>res;
        vector<bool>isOn(101,0);
        int n=bulbs.size();

        for(int i=0;i<n;i++){
            isOn[bulbs[i]]=!isOn[bulbs[i]];
        }

        for(int i=1;i<=100;i++){
            if(isOn[i]==1) res.push_back(i);
        }
        return res;
    }
};