class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<int, int> map1, map2;
        char ch;
        for(auto i: s){
            map1[i]++;
        }
        for(auto i: t){
            map2[i]++;
        }
        for(int i = 0; i < t.length(); i++){
            if(map1[t[i]] != map2[t[i]]){
                ch = t[i];
                break;
            }
        }
        return ch;
    }
};