class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        string sNew=s+s;
        string sub=sNew.substr(1,sNew.size()-2);
        if(sub.find(s)!=string::npos)return true;
        else return false;
    }
};