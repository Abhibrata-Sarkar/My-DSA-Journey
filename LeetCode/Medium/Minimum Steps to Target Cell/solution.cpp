class Solution {
public:
    vector<bool> openCells(int num) {
        if(num == 0) return {0,0,0,0};
        else if(num == 1) return {1,0,0,0};
        else if(num == 2) return {0,1,0,0};
        else if(num == 3) return {1,1,0,0};
        else if(num == 4) return {0,0,1,0};
        else if(num == 5) return {1,0,1,0};
        else if(num == 6) return {0,1,1,0};
        else if(num == 7) return {1,1,1,0};
        else if(num == 8) return {0,0,0,1};
        else if(num == 9) return {1,0,0,1};
        else if(num == 10) return {0,1,0,1};
        else if(num == 11) return {1,1,0,1};
        else if(num == 12) return {0,0,1,1};
        else if(num == 13) return {1,0,1,1};
        else if(num == 14) return {0,1,1,1};
        else return {1,1,1,1};
    }
    
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, INT_MAX));
        
        using P = pair<int,pair<int,int>>;
        priority_queue<P, vector<P>, greater<P>> pq;

        for(int i = 0; i < m; i++){
            vector<bool> open = openCells(grid[i][0]);
            if(grid[i][0] && open[3] && vis[i][0] == INT_MAX){
                pq.push({1,{i,0}});
                vis[i][0] = 1;
            }
        }

        for(int i = 0; i < m; i++){
            vector<bool> open = openCells(grid[i][n - 1]);
            if(grid[i][n - 1] && open[1] && vis[i][n - 1] == INT_MAX){
                pq.push({1,{i,n - 1}});
                vis[i][n - 1] = 1;
            }
        }        

        for(int i = 0; i < n; i++){
            vector<bool> open = openCells(grid[0][i]);
            if(grid[0][i] && open[0] && vis[0][i] == INT_MAX){
                pq.push({1,{0,i}});
                vis[0][i] = 1;
            }
        }

        for(int i = 0; i < n; i++){
            vector<bool> open = openCells(grid[m - 1][i]);
            if(grid[m - 1][i] && open[2] && vis[m - 1][i] == INT_MAX){
                pq.push({1,{m - 1,i}});
                vis[m - 1][i] = 1;
            }
        }

        while(!pq.empty()){
            int cost = pq.top().first;
            int row = pq.top().second.first;
            int col = pq.top().second.second;
            pq.pop();

            if(row == target[0] && col == target[1]) return cost;

            vector<bool> open = openCells(grid[row][col]);
            int bfsRow[] = {-1,0,1,0};
            int bfsCol[] = {0,1,0,-1};

            for(int i = 0; i < 4; i++){
                if(!open[i]) continue;
                int ncost = cost + 1;
                int nr = row + bfsRow[i];
                int nc = col + bfsCol[i];

                if(nr >= 0 && nc >= 0 && nr < m && nc < n && vis[nr][nc] > ncost){
                    pq.push({ncost,{nr,nc}});
                    vis[nr][nc] = ncost;
                }
            }
        }

        return -1;
    }
};