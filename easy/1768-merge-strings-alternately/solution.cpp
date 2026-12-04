class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string res;
        int n = 0;
        if (word1.size() > word2.size()){
            n = word2.size();
        } else {
             n = word1.size();
        }

        for (int i = 0; i<n; i++){
            res.push_back(word1[i]);        
             res.push_back(word2[i]);  
          
        }

          if (word1.size() > word2.size()){
            res += word1.substr(n);
        } else {
            res += word2.substr(n);
        }

        return res;
            }
};