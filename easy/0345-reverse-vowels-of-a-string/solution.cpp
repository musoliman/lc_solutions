class Solution {
public:
    string reverseVowels(string s) {  
        unordered_set<char> st2 = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
        int left = 0;
        int right = s.size()-1;
        char temp;
        
        while (left < right){
            if (st2.count(s[left]) && st2.count(s[right]) ){
                temp = s[left];
                s[left] = s[right];
                s[right] = temp;
                left ++;
                right --;
            }
            else if (st2.count(s[left]) && !(st2.count(s[right])) ){
                right --;
            } 
            else {
                left ++;
            }
        }
        return s;
    }
};