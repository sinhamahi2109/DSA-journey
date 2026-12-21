class Solution {
public:
    int strStr(string haystack, string needle) {
        int ind;
        if(haystack.find(needle)!=string::npos){
            ind=haystack.find(needle);
   
        return ind;
        }
        else return -1;
    }
};