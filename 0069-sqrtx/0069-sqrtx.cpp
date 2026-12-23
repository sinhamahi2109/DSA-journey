class Solution {
public:
  int mySqrt(int x) {
    if(x==0)return 0;
    if(x>0&&x<4)return 1;
    if(x==4)return 2;
    int low=2;
    int high=x/2;
    
    while(low<=high){
        int mid=(low+high)/2;
        if(((long long)mid*mid)==x)return mid;
        if(((long long)mid*mid)>x){
            high=mid-1;
        }
        else low=mid+1;

    }
return high;
    }
};