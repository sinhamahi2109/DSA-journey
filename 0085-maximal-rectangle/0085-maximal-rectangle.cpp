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
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        if(matrix.empty())return 0;
        int maxArea=0;
        vector<vector<int>>pSum(n, vector<int>(m, 0));
        for(int j=0;j<m;j++){
            int sum=0;
            for(int i=0;i<n;i++){
                
                if(matrix[i][j]=='1')sum++;
                else if (matrix[i][j]=='0')sum=0;
                pSum[i][j]=sum;
            }
        }
        for (int i=0;i<n;i++){
           maxArea=max(maxArea,largestRectangleArea(pSum[i]));

        }
        return maxArea;

           
    }
};