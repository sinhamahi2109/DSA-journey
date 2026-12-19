class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        vector<int>ans;
        int n=nums.size();
        
        long long xr=0;
        for(int i=0;i<n;i++){
            xr=xr^nums[i];
        }
     
        long long x=(xr&(xr-1))^xr;
        int b1=0;
        int b2=0;
        for(int i=0;i<n;i++){
            if(nums[i]&(x)){
                b1=b1^nums[i];
            }
            else b2=b2^nums[i];
        }
        ans.push_back(b1);
        ans.push_back(b2);
        return ans;




    }
};