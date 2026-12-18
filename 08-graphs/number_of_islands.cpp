// Number of Islands, Graphs/Grid, Medium
// Pattern: DFS flood fill. Scan the grid; on each unvisited '1', count++
//          and dfs to sink the whole island by setting its cells to '0'.
// Time: O(rows * cols)   Space: O(rows * cols) worst case (recursion stack)
// Tripped on: helper function + how calls unwind (returns go to the caller,
//             not to numIslands); needed a full trace; took 2 hrs, heavy guidance.
//definitely re-do

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
      int count = 0;
      int rows = grid.size();
      int cols = grid[0].size();

      for (int i = 0; i<rows; i++) {
        for (int j=0; j<cols; j++) {
            if (grid[i][j] == '1') {
                count ++;
                dfs(grid, i, j);
            }
        }
      }  
      return count;
    }

    void dfs(vector<vector<char>>& grid, int r, int c) {
        if ((r<0) || (r>=grid.size()) || (c<0) || (c>=grid[0].size()) || (grid[r][c]!='1')) {
            return;

        }
        grid[r][c] = '0';
        dfs(grid, r+1,c);
        dfs(grid, r-1,c);
        dfs(grid, r,c+1);
        dfs(grid,r,c-1);
    }
};


