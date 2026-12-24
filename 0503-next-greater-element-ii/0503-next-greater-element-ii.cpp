class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int>ans;
        vector<int>nums2=nums;
        nums2.insert(nums2.end(),nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            
            int greater=-1;
            for(int j=i+1;j<i+nums.size();j++){
                int ind=j%nums.size();
                if(nums2[ind]>nums[i]){
                    greater=nums2[ind];
                    break;
                }
            }    
            ans.push_back(greater);
            

        
        }
        return ans;
    }
};