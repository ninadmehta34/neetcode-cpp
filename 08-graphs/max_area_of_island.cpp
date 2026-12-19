// Max Area of Island, Graphs / Grid, Medium
// Pattern: same DFS flood fill as Number of Islands; dfs RETURNS the island
//          size (1 + sum of the 4 neighbor calls); best = max over islands.
// Time: O(rows * cols)   Space: O(rows * cols) worst case (recursion stack)
// Tripped on: shared counters as locals across two functions (use return
//             values); rows/cols mixed up in two places - passed on square
//             grids, failed on submit.

class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {

    int rows = grid.size();
    int cols = grid[0].size();
    int best = 0;
    for (int i=0;i<rows;i++) {
        for (int j=0; j<cols; j++) {
            if (grid[i][j]==1) {
                best = max(best,dfs(grid, i, j));
            }
        }
    }
    return best;
    }
    int dfs(vector<vector<int>>& grid, int r, int c) {
        if ((r<0) || (r>=grid.size()) || (c<0) || (c>=grid[0].size()) || (grid[r][c]!=1)) {
            return 0;
        }

        grid[r][c] = 0;
    
        return 1+dfs(grid, r+1, c)+dfs(grid,r-1,c)+dfs(grid,r,c+1)+dfs(grid,r,c-1);
    }
};