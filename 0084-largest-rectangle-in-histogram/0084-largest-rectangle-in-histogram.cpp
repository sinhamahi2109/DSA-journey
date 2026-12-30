class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int n=heights.size();

        int maxi=0;
        for(int i=0;i<n;i++){
            while(!st.empty() && heights[i]<heights[st.top()]){
                int topp=st.top();
                st.pop();
                int nse=i;
                int pse=(st.empty()?-1:st.top());
                int area=heights[topp]*(nse-pse-1);
                maxi=max(maxi,area);
            }
            st.push(i);
        }
        while(!st.empty()){
            int nse=n;
            int topp=st.top();
            st.pop();
            int pse=st.empty()?-1:st.top();
            int area=heights[topp]*(nse-pse-1);
                maxi=max(maxi,area);
        }
        return maxi;
    }
};