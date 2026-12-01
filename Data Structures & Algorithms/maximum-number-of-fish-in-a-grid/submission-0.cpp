class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {
        // creating a copy of grid for tracking visited nodes 
        // and raster scan to fill the land
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));
        for (int i=0; i<visited.size(); i++) {
            for (int j=0; j<visited[0].size(); j++) {
                if (not grid[i][j]) visited[i][j]=true;
            }
        }
        // lamda of dfs - can only be water
        int max_fish=0;
        auto dfs=[&](auto&& self, int i, int j){
            // base case or termination
            if (visited[i][j]) return 0;
            // traversal and processing
            int fish=grid[i][j];
            visited[i][j] = true;
            if (i>0 and not visited[i-1][j]) fish+=self(self, i-1, j); // north
            if (j<grid[0].size()-1 and not visited[i][j+1]) fish+=self(self, i, j+1); // east
            if (j>0 and not visited[i][j-1]) fish+=self(self, i, j-1); // west
            if (i<grid.size()-1 and not visited[i+1][j]) fish+=self(self, i+1, j); // south 
            return fish;
        };
        // raster scan the visited map until one is unvisited
        for (int i=0; i<grid.size(); i++) {
            for (int j=0; j<grid[0].size(); j++) {
                if (not visited[i][j]) max_fish = max(dfs(dfs, i, j),max_fish);
            }
        }
        return max_fish;
    }
};
