class Solution {
public:
    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        int m = grid.size();
        unordered_map<int, vector<int>> map;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < m; j++){
                map[i - j].push_back(grid[i][j]);
            }
        }
        for(int i = 1 - m; i < m; i++){
            if(i >= 0){
                sort(map[i].rbegin(), map[i].rend());
            }
            else{
                sort(map[i].begin(), map[i].end());
            }
        }
        for(int i = 0; i < m; i++){
            for(int j = 0; j < m; j++){
                grid[i][j] = map[i-j][0];
                map[i-j].erase(map[i-j].begin());
            }
        }
        return grid;
    }
};