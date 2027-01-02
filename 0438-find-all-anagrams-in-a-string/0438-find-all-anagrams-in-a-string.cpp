class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        if(s.length() < p.length()){
            return {};
        }
        vector<int> res;
        vector<int> freq(26, 0);
        for(int i = 0; i < p.length(); i++){
            freq[p[i] - 'a']++;
        }
        for(int i = 0; i <= s.length() - p.length(); i++){
            vector<int> count(26, 0);
            bool flag = true;
            string str = s.substr(i, p.length());
            for(int j = 0; j < str.length(); j++){
                count[str[j]- 'a']++;
            } 
            for(int j = 0; j < 26; j++){
                if(freq[j] != count[j]){
                    flag = false;
                    break;
                }
            }
            if(flag){
                res.push_back(i);
            }
        }
        return res;
    }
};