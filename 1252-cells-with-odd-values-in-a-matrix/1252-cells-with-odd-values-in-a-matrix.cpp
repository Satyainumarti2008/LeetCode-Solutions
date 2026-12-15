class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {
        vector<vector<int>> mat(m, vector<int>(n, 0));
        int c = 0;
        for(int i = 0; i < indices.size(); i++){
            int row = indices[i][0];
            int col = indices[i][1];
            for(int j = 0; j < n; j++){
                mat[row][j]++;
            }
            for(int j = 0; j < m; j++){
                mat[j][col]++;
            }
        }
        for(int i = 0; i < mat.size(); i++){
            for(int j = 0; j < mat[i].size(); j++){
                if(mat[i][j] % 2 == 1){
                    c++;
                }
            }
        }
        return c;
    }
};