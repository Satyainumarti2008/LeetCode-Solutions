class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_map<string, int> mp;
        string s = "";
        for(int i = 0; i < paragraph.size(); i++){
            char ch = tolower(paragraph[i]);
            if(ch == ' ' || ch == '!' || ch == '?' || ch == ';' || ch == ',' || ch == '.' ){
                if(!empty(s)){
                    mp[s]++;
                    s = "";
                }
            }
            else if(ch >= 'a' && ch <= 'z'){
                s += ch;
            }
        }
        if(!empty(s)){
            mp[s]++;
        }
        string sr = "";
        int maxs = 0;
        for(auto i: mp){
            if(i.second > maxs){
                bool f = false;
                for(int j = 0; j < banned.size(); j++){
                    if(i.first == banned[j]){
                        f = true;
                        break;
                    }
                }
                if(!f){
                    maxs = max(maxs, i.second);
                    sr = i.first;
                }
            }
        }
        return sr;
    }
};