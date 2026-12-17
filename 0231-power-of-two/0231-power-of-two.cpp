class Solution {
public:
    bool isPowerOfTwo(int n) {
         if(n<=0)return false;
        //  bitwise operator se phle == operator function krta h
         if((n&(n-1))==0)return true;
         else return false;

    }
    
};