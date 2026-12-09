class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = s.length() - 1;
        while(i >= 0 && s[i] == ' '){
            i--;
        }
        int d = i;
        while(d >= 0 && s[d] != ' '){
            d--;
        }
        return i - d;
    }
};