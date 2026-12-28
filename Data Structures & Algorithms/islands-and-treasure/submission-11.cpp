class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<pair<int, int>, int>>q;
        int m = grid.size(), n = grid[0].size();

        for(int i = 0 ; i < m ; ++i){
            for(int j = 0 ; j < n ; ++j){
                if(grid[i][j] == 0){
                    q.push({{i, j}, 0});
                }
            }
        }

        while(!q.empty()){
            int row = q.front().first.first;
            int col = q.front().first.second;
            int count = q.front().second;
            q.pop();
            int rc[4] = {0, 1, 0, -1};
            int cc[4] = {1, 0, -1, 0};

            for(int i = 0 ; i < 4 ; ++i){
                int r = row + rc[i];
                int c = col + cc[i];
                if(r>=0 and c>=0 and r<m and c<n and grid[r][c] == 2147483647){
                    q.push({{r, c}, count+1});
                    grid[r][c] = count+1;
                }
            }
        }
        return ;
    }
};
