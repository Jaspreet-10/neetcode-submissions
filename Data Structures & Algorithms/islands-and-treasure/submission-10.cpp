class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        queue<pair<pair<int, int>, int>>q;
        for(int i = 0 ; i < m ; ++i){
            for(int j = 0 ; j < n ; ++j){
                if(grid[i][j] == 0){
                    q.push({{i, j}, 0});
                }
            }
        }

        while(!q.empty()){
            int i = q.front().first.first;
            int j = q.front().first.second;
            int count = q.front().second;

            q.pop();

            int r[4] = {0, 1, 0, -1};
            int c[4] = {1, 0, -1, 0};

            for(int k = 0 ; k < 4 ; ++k){
                int rc = r[k] + i;
                int cc = c[k] + j;
                if(rc>=0 and cc>=0 and rc<m and cc<n 
                and grid[rc][cc] == 2147483647){
                    q.push({{rc, cc}, count+1});
                    grid[rc][cc] = count+1;
                }
            }
        }
        return ;
    }
};
