class Solution {
public:
    int longestPalindrome(string s) {
        int c = 0;
        unordered_map<char, int> map;
        bool flag = false;
        for(int i = 0; i < s.length(); i++){
            map[s[i]]++;
        }
        for(auto i: map){
            if(i.second % 2 == 0){
                c += i.second;
            }
            else if(i.second % 2 == 1){
                c += i.second - 1;
                flag = true;
            }
        }
        return c + (flag ? 1 : 0);
    }
};