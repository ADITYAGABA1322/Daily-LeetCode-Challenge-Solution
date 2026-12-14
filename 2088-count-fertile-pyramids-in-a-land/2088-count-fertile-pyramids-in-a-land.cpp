class Solution {
public:
    int solve(vector<vector<int>>& grid){
        int m = grid.size() , n = grid[0].size();
        int res = 0;
        for(int i=1 ; i<m; i++){
            for(int j=1; j<n-1; j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j] = min(grid[i-1][j-1] , grid[i-1][j+1]) + 1;
                    res +=  grid[i][j] - 1;
                }
            }
        }
        return res;
    }
    int countPyramids(vector<vector<int>>& grid) {
        auto g = grid;
        int res = solve(g);
        reverse(begin(grid) , end(grid));
        res += solve(grid);
        return res;
    }
};