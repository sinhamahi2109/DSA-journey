class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int n = heights.size();
        int maxi = 0;

        for(int i = 0; i <= n; i++) {

            while(!st.empty() &&
                  (i == n || heights[i] < heights[st.top()])) {

                int topp = st.top();
                st.pop();

                int pse = st.empty() ? -1 : st.top();

                int area = heights[topp] * (i - pse - 1);

                maxi = max(maxi, area);
            }

            if(i < n)
                st.push(i);
        }

        return maxi;
    }
};