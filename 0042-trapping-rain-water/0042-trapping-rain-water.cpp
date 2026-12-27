class Solution {
public:
    int trap(vector<int>& height) {
        int lMax=0,rMax=0,tot=0;
        int n=height.size();
        int l=0;
        int r=n-1;
        while(l<r){
            if(height[l]<=height[r]){
                if(height[l]<lMax)tot+=lMax-height[l];
                else lMax=height[l];
                l++;

            }
            else{
                if(height[r]<rMax)tot+=rMax-height[r];
                else rMax=height[r];
                r--;
            }
        }
        return tot;
    }
};