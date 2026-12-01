class Solution {
public:

    vector<int> dr = {-1, 0, 1, 0};
    vector<int> dc = {0, 1, 0, -1};

    void bfs(int sr, int sc, vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;
        q.push({sr, sc});

        grid[sr][sc] = 1;

        while(!q.empty()) {

            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int i = 0; i < 4; i++) {

                int newRow = r + dr[i];
                int newCol = c + dc[i];

                if(newRow >= 0 && newRow < m &&
                   newCol >= 0 && newCol < n &&
                   grid[newRow][newCol] == 0) {

                    q.push({newRow, newCol});
                    grid[newRow][newCol] = 1;
                }
            }
        }
    }

    int closedIsland(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();


        for(int i = 0; i < m; i++) {

            if(grid[i][0] == 0) {
                bfs(i, 0, grid);
            }

            if(grid[i][n-1] == 0) {
                bfs(i, n-1, grid);
            }
        }

        for(int j = 0; j < n; j++) {

            if(grid[0][j] == 0) {
                bfs(0, j, grid);
            }

            if(grid[m-1][j] == 0) {
                bfs(m-1, j, grid);
            }
        }


        int count = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 0) {
                    count++;
                    bfs(i, j, grid);
                }
            }
        }

        return count;
    }
};