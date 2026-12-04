class Solution {
public:
    int maxVowels(string s, int k) {
        unordered_set <char> st1 = {'a', 'e', 'i', 'o', 'u'};
        int vow = 0;
        int maxVow = 0;

        for (int i =0; i< k; i++){
            if (st1.count (s[i]) ) {
                vow ++;
            }
            maxVow = max(vow, maxVow);
        }
        
        for (int i = k; i< s.size(); i++){
            vow+= st1.count(s[i]);
           vow-= st1.count(s[i-k]);
            maxVow = max(vow, maxVow);
             }
        return maxVow;
    }
};