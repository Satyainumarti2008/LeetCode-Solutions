class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        vector<int> res;
        int m = mat.size();
        int n = mat[0].size();        
        vector<vector<int>> arr(m + n - 1);
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                arr[i + j].push_back(mat[i][j]);
            }
        }
        for(int i = 0; i < m + n - 1; i++){
            if(i % 2 == 0){
                for(int j = arr[i].size() - 1; j >= 0; j--){
                    res.push_back(arr[i][j]);
                }
            }
            else{
                for(int j = 0; j < arr[i].size(); j++){
                    res.push_back(arr[i][j]);
                }
            }
        }
        return res;
    }
};