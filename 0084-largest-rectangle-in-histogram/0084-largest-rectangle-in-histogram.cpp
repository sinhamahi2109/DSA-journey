class Solution {
public:
vector<int>findNSE(vector<int>arr){
    vector<int>nsee(arr.size());
    stack<int>st;
    for(int i=arr.size()-1;i>=0;i--){
        while(!st.empty() && arr[st.top()]>=arr[i]){
            st.pop();
        }
        nsee[i]=(st.empty()?arr.size():st.top());
        st.push(i);
    }
    return nsee;

}

vector<int>findPSE(vector<int>arr){
    vector<int>psee(arr.size());
    stack<int>st;
    for(int i=0;i<arr.size();i++){
        while(!st.empty() && arr[st.top()]>=arr[i]){
            st.pop();
        }
        psee[i]=(st.empty()?-1:st.top());
        st.push(i);
    }
    return psee;
    
}
    int largestRectangleArea(vector<int>& heights) {
        vector<int> left=findPSE(heights);
        vector<int> right=findNSE(heights);
        int maxi=0;
        for(int i=0;i<heights.size();i++){
            int area=heights[i]*(right[i]-left[i]-1);
            maxi=max(maxi,area);
        } 
        return maxi;
    }
};