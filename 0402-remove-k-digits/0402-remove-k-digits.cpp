class Solution {
public:
    string removeKdigits(string num, int k) {
         string st = "";

        for(int i = 0; i < num.size(); i++) {

            while(!st.empty() && k > 0 && st.back() > num[i]) {
                st.pop_back();
                k--;
            }

            st.push_back(num[i]);
        }

        // If k digits are still left, remove from the end
        while(k > 0) {
            st.pop_back();
            k--;
        }

        // Remove leading zeroes
        int i = 0;
        while(i < st.size() && st[i] == '0') {
            i++;
        }

        st = st.substr(i);

        // If empty, return 0
        if(st.empty()) return "0";

        return st;
    }
};