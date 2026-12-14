class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {
        vector<int> row;
        int specialpos = 0;
        for(int i = 0; i < mat.size(); i++){
            int c = 0;
            for(int j = 0; j< mat[i].size(); j++){
                if(mat[i][j] == 1){
                    c++;
                }
            }
            row.push_back(c);
        }
        for(int j = 0; j < mat[0].size(); j++){
            int c = 0;
            for(int i = 0; i < mat.size(); i++){
                if(mat[i][j] == 1){
                    c++;
                }
            }
            if(c == 1){
                for(int i = 0; i < mat.size(); i++){
                    if(mat[i][j] == 1 && row[i] == 1){
                        specialpos++;
                    }
                }
            }
        }
        return specialpos;
    }
};