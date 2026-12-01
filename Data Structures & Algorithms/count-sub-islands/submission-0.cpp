class Solution {
public:
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        // lambda - dfs for traversing both grids simultaneously
        auto dfs=[&](auto&& self, int i, int j){
            // base case or termination
            if (not grid2[i][j]) return false;
            // traversal and processing
            bool sub = (grid1[i][j]==grid2[i][j]);
            grid2[i][j]=0;
            if (i>0 and grid2[i-1][j]) sub&=self(self, i-1, j); // north
            if (j<grid2[0].size()-1 and grid2[i][j+1]) sub&=self(self, i, j+1); // east
            if (j>0 and grid2[i][j-1]) sub&=self(self, i, j-1); // west
            if (i<grid2.size()-1 and grid2[i+1][j]) sub&=self(self, i+1, j); // south
            return sub;
        };
        // raster scan grid 2 until island is found and dfs until none left
        int islands=0;
        for (int i=0; i<grid2.size(); i++) {
            for (int j=0; j<grid2[0].size(); j++) {
                if (grid2[i][j] and dfs(dfs, i, j)) islands++;
            }
        }
        return islands;
    }
};
