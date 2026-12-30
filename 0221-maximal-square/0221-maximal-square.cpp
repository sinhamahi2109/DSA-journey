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
                int nse=i;
                int pse = st.empty() ? -1 : st.top();
                int side=min(heights[topp],(nse-pse-1));
                int area = side*side;
                maxi = max(maxi, area);
                


            }

            if(i < n)
                st.push(i);
        }

        return maxi;
    }
    
    int maximalSquare(vector<vector<char>>& matrix) {
        if(matrix.empty())return 0;
        int n=matrix.size();
        int m=matrix[0].size();
        int maxArea=0;
        vector<int> height(m, 0);

    for(int i = 0; i < n; i++) {

       for(int j = 0; j < m; j++) {

        if(matrix[i][j] == '1')
            height[j]++;
        else
            height[j] = 0;
    }

    maxArea = max(maxArea, largestRectangleArea(height));

        }
        return maxArea;


    }
};