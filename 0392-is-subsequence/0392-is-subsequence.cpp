class Solution {
public:
    bool isSubsequence(string s, string t) {
        if(s.empty()){
            return 1;
        }
        int i = 0, j = 0, c = 0;
        while(i < s.length() && j < t.length()){
            if(s[i] == t[j]){
                i++;
                j++;
                c++;
                if(c == s.length()){
                    return 1;
                }
            }
            else{
                j++;
            }
        }
        return 0;
    }
};