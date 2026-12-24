class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mp;
        stack<int> st;

        // Find NGE for every element in nums2
        for(int x : nums2) {

            while(!st.empty() && st.top() < x) {
                mp[st.top()] = x;
                st.pop();
            }

            st.push(x);
        }

        // Remaining elements have no NGE
        while(!st.empty()) {
            mp[st.top()] = -1;
            st.pop();
        }

        // Get answers for nums1
        vector<int> ans;

        for(int x : nums1) {
            ans.push_back(mp[x]);
        }

        return ans;
    }
};