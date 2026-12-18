class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        unordered_map<int, vector<int>> map;
        vector<int> res;
        int m = mat.size();
        int n = mat[0].size(); 
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                map[i + j].push_back(mat[i][j]);
            }
        }
        for(int i = 0; i < m + n; i++){
            if(i % 2 == 0){
                for(int j = map[i].size() - 1; j >= 0; j--){
                    res.push_back(map[i][j]);
                }
            }
            else{
                for(int j = 0; j < map[i].size(); j++){
                    res.push_back(map[i][j]);
                }
            }
        }
        return res;
    }
};