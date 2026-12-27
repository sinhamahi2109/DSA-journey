class Solution {
public:

vector<int>findNSE(vector<int> arr){
            int n=arr.size();
            vector<int>nsee(n);
            stack<int>st1;
            for(int i=n-1;i>=0;i--){
                while(!st1.empty()&& arr[st1.top()]>=arr[i])st1.pop();
                nsee[i]=st1.empty()?n:st1.top();
                st1.push(i);
            }
            return nsee;
        }

        vector<int>findPSE(vector<int> arr){
            int n=arr.size();
            vector<int>psee(n);
            stack<int>st2;
            for(int i=0;i<n;i++){
                while(!st2.empty()&& arr[st2.top()]>arr[i])st2.pop();
                psee[i]=st2.empty()?-1:st2.top();
                st2.push(i);
            }
            return psee;
        }
    long long sumSubarrayMins(vector<int>& arr) {
        long long sumMin=0;
        // int mod=(int)1e9+7;
        int n=arr.size();

       


        vector<int>nse=findNSE(arr);
        vector<int>pse=findPSE(arr);
        for(int i=0;i<n;i++){
            long long left=i-pse[i];
            long long right=nse[i]-i;
            sumMin+=right*left*1LL*arr[i];
        }
        return sumMin; 
    }



vector<int>findNGE(vector<int> arr){
            int n=arr.size();
            vector<int>ngee(n);
            stack<int>st1;
            for(int i=n-1;i>=0;i--){
                while(!st1.empty()&& arr[st1.top()]<=arr[i])st1.pop();
                ngee[i]=st1.empty()?n:st1.top();
                st1.push(i);
            }
            return ngee;
        }

        vector<int>findPGE(vector<int> arr){
            int n=arr.size();
            vector<int>pgee(n);
            stack<int>st2;
            for(int i=0;i<n;i++){
                while(!st2.empty()&& arr[st2.top()]<arr[i])st2.pop();
                pgee[i]=st2.empty()?-1:st2.top();
                st2.push(i);
            }
            return pgee;
        }
    long long sumSubarrayMaxs(vector<int>& arr) {
        long long sumMax=0;
        // int mod=(int)1e9+7;
        int n=arr.size();

       


        vector<int>nge=findNGE(arr);
        vector<int>pge=findPGE(arr);
        for(int i=0;i<n;i++){
            long long left=i-pge[i];
            long long right=nge[i]-i;
            sumMax+=right*left*1LL*arr[i];
        }
        return sumMax; 
    }


    long long subArrayRanges(vector<int>& nums) {
       long long minn=sumSubarrayMins(nums);
       long long maxx=sumSubarrayMaxs(nums);
       return (maxx-minn);
    }
};