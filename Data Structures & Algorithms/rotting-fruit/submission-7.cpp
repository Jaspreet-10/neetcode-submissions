class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<pair<int, int>, int>>q;
        int m = grid.size(), n = grid[0].size(), count = 0;

        for(int i = 0 ; i < m ; ++i){
            for(int j = 0 ; j < n ; ++j){
                if(grid[i][j] == 2){
                    q.push({{i, j}, 0});
                }
            }
        }

        while(!q.empty()){
            int row = q.front().first.first;
            int col = q.front().first.second;
            count = q.front().second;
            q.pop();
            int rc[4] = {0, 1, 0, -1};
            int cc[4] = {1, 0, -1, 0};

            for(int i = 0 ; i < 4 ; ++i){
                int r = row + rc[i];
                int c = col + cc[i];
                if(r>=0 and c>=0 and r<m and c<n and grid[r][c] == 1){
                    q.push({{r, c}, count+1});
                    grid[r][c] = -1;
                }
            }
        }

         for(int i = 0 ; i < m ; ++i){
            for(int j = 0 ; j < n ; ++j){
                if(grid[i][j] == 1){
                    return -1;
                }
            }
        }

        return count;
    }
};
