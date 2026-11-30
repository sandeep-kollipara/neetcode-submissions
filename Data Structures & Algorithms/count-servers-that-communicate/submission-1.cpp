class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        vector<int> row(grid.size(),0), col(grid[0].size(),0);
        for (int i=0; i<grid.size(); i++) {
            int row_sum=0;
            for (int j=0; j<grid[0].size(); j++) {
                if (grid[i][j]) {
                    col[j]++;
                    row_sum++;
                }
            }
            row[i]=row_sum;
        }
        for (auto& i: row) cout << i << " ";
        cout << endl;
        for (auto& i: col) cout << i << " ";
        cout << endl;
        int in_network=0;
        for (int i=0; i<grid.size(); i++) {
            for (int j=0; j<grid[0].size(); j++) {
                if (grid[i][j] and (row[i]>1 or col[j]>1)) in_network++;
            }
        }
        return in_network;
    }
};