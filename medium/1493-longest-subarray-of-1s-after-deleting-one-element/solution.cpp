class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left =0; int right =0; int zeroes =0; int size=0;
        
        for (right; right< nums.size(); right++){
           
            if (nums[right] == 0){
                zeroes++;
             
        
                while (zeroes > 1){
                    if (nums[left] ==0) zeroes--;
                    left++;
                } 
            }
            size = max ( size, right - left) ;

        }
        return size;
    }
};