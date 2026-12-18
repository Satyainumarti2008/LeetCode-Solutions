class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        unordered_map<int, vector<int>> map;
        vector<int> res;
        for(int i = 0; i < mat.size(); i++){
            for(int j = 0; j < mat[i].size(); j++){
                map[i + j].push_back(mat[i][j]);
            }
        }
        for(int i = 0; i < mat.size() + mat[0].size(); i++){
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