class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        unordered_map<int, vector<int>> map;
        for(int i = 0; i < mat.size(); i++){
            for(int j = 0; j < mat[i].size(); j++){
                map[i - j].push_back(mat[i][j]);
            }
        }
        for(auto& it: map){
            sort(it.second.begin(), it.second.end());
        }
        for(int i = 0; i < mat.size(); i++){
            for(int j = 0; j < mat[i].size(); j++){
                mat[i][j] = *map[i - j].begin();
                map[i - j].erase(map[i - j].begin());
            }
        }
        return mat;
    }
};