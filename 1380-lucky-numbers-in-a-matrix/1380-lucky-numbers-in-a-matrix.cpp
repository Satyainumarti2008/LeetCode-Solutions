class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        vector<int> res, row;
        for(int i = 0; i < matrix.size(); i++){
            int minele = matrix[i][0];
            for(int j = 1; j < matrix[i].size(); j++){
                minele = min(minele, matrix[i][j]);
            }
            row.push_back(minele);
        }
        for(int j = 0; j < matrix[0].size(); j++){
            int maxeleindex = 0, maxele = INT_MIN;
            for(int i = 0; i < matrix.size(); i++){
                if(maxele < matrix[i][j]){
                    maxele = matrix[i][j];
                    maxeleindex = i;
                }
            }
            if(matrix[maxeleindex][j] == row[maxeleindex]){
                res.push_back(maxele);
            }
        }
        return res;
    }
};