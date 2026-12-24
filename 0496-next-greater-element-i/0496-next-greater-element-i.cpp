class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int>ans;
        
        for(auto it:nums1){
            int i = find(nums2.begin(), nums2.end(), it) - nums2.begin();
            int greater=-1;
            for(int j=i+1;j<nums2.size();j++){
                if(nums2[j]>it){
                    greater=nums2[j];
                    break;
                }
            }    
            ans.push_back(greater);
            

        
        }
        return ans;
    }
};