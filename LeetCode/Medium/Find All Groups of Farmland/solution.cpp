class Solution {
public:
    void dfs(vector<vector<int>>& land, int row, int col, vector<int>& end) {
        if(row < 0 || col < 0 || row >= land.size() || col >= land[0].size() || land[row][col] == 0 || land[row][col] == -1) return;

        land[row][col] = -1;

        if(row > end[2]){
            end[2] = row;
            end[3] = col;
        }
        else if(row == end[2] && col > end[3]){
            end[3] = col;
        }

        dfs(land, row - 1, col, end);
        dfs(land, row + 1, col, end);
        dfs(land, row, col - 1, end);
        dfs(land, row, col + 1, end);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for(int j = 0; j < n; j++){
            for(int i = 0; i < m; i++){
                if(land[i][j] == 1){
                    vector<int> temp = {i, j, -1, -1};
                    dfs(land, i, j, temp);
                    ans.push_back(temp);
                }
            }
        }

        return ans;
    }
};