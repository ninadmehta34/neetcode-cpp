// Rotting Oranges, Graphs/Grid BFS,Medium
// Pattern: multi-source BFS. Queue starts with ALL rotten cells; count fresh.
//          One level = one minute (freeze q.size()); rot each fresh neighbor,
//          push it, fresh--. Return minutes if fresh == 0, else -1.
// Time: O(rows * cols)   Space: O(rows * cols)
// Tripped on: 1st attempt needed heavy guidance (tried DFS, dr/dc idiom,
//             minutes++ per level). Redo from blank in 30 min: plan and logic
//             came from memory; only typo-level slips (j<columns, auto [r, c],
//             dr[d], nr>=0, nr/nc vs r/c).

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int rows = grid.size();
        int columns = grid[0].size();
        int fresh = 0;

        for (int i=0; i<rows;i++) {
            for (int j=0; j<columns;j++) {
                if (grid[i][j]==2) {
                    q.push({i,j});
                }
                if (grid[i][j]==1) {
                    fresh++;
                }
            }
        }

        vector<int> dr = {-1,1,0,0};
        vector<int> dc = {0,0,-1,1};
        int minutes = 0;

        while ((fresh>0) && (!q.empty())) {
            int size = q.size();
            for (int i=0;i<size;i++) {
                auto [r, c] = q.front();
                q.pop();
                for (int d=0;d<4;d++) {
                    int nr = r + dr[d];
                    int nc = c + dc[d];
                    if (nr>=0 && nr<rows && nc>=0 && nc<columns && grid[nr][nc] == 1) {
                        q.push({nr,nc});
                        fresh--;
                        grid[nr][nc]=2;
                    }
                }
            }
            minutes++;
        }

        if (fresh==0) {
            return minutes;
        }
        else {return -1;}
    }
};
