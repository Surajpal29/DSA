class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
       int ans=0;
       int leftmax=0,rightmax=0;
       int left=0,right=n-1;

       while(left<right){
        leftmax=max(leftmax,height[left]);
        rightmax=max(rightmax,height[right]);

        if(leftmax<rightmax){
            ans+=leftmax-height[left];
            left++;
        }else{
            ans+=rightmax-height[right];
            right--;
        }
       }
       return ans;
    }
};