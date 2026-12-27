class Solution {
public:
    int maxArea(vector<int>& height) {
        int area=0;

        int n=height.size();
        int i=0,j=n-1;

        while(i<=j){
            long long temp=min(height[i],height[j])*(j-i);
            if(area<temp) area=temp;

            if(height[i]<height[j]) i++;
            else j--;
        }

        return area;
    }
};