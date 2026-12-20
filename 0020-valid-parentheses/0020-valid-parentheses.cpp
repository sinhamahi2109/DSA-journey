class Solution {
public:
    bool isValid(string s) {
        stack<int>st;
        for(char ch:s){
            if(ch=='('||ch=='{'||ch=='[')st.push(ch);
        else{
            if(st.empty())return false;
        int topp=st.top();
        if((ch==')'&&topp!='(')||(ch=='}'&& topp!='{')||(ch==']'&&topp!='['))return false;
        st.pop();
        }

    }
    return st.empty();
    }
};