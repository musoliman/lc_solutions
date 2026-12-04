class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int left = 0;
        int right = 0;
        
        for (int i = 0; i< flowerbed.size(); i++){
            if (i == 0){
                left = i;
            } else {
                left = flowerbed[i-1];
            }

            if (i == flowerbed.size()-1){
                right = 0;
            } else {
                right = flowerbed[i+1];
            }
            if (flowerbed[i] + left + right == 0) {
                flowerbed[i] = 1;
                n--;
            }
        }
        return n <=0;
    }
};