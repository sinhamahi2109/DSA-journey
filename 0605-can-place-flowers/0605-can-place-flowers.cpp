class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int s = flowerbed.size();
        int cnt = 0;

        for(int i = 0; i < s; i++) {
            if(flowerbed[i] == 0 &&
               (i == 0 || flowerbed[i-1] == 0) &&
               (i == s-1 || flowerbed[i+1] == 0)) {

                cnt++;
                flowerbed[i] = 1;
            }
        }

        return cnt >= n;

    }
};