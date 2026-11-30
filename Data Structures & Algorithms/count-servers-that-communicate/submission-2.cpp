class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        auto row_inc=[&](int i, int sum) {
            if (grid[i][0]<0) grid[i][0]=-sum;
            else grid[i][0]+=sum;
        };
        auto col_inc=[&](int i, int j) {
            if (grid[0][j]<0) grid[0][j]--;
            else grid[0][j]++;
        };
        for (int i=0; i<grid.size(); i++) {
            int row_sum=0;
            for (int j=0; j<grid[0].size(); j++) {
                if (i*j==0 and grid[i][j]) {
                    grid[i][j]*=-1;
                    col_inc(i, j);
                    row_sum++;
                } else if (grid[i][j]) {
                    col_inc(i, j);
                    row_sum++;
                }
            }
            row_inc(i, row_sum);
        }
        int in_network=0;
        for (int i=0; i<grid.size(); i++) {
            for (int j=0; j<grid[0].size(); j++) {
                if (((i*j>0 and grid[i][j]) or (i*j==0 and grid[i][j]<0))
                and (abs(grid[i][0])>1 or abs(grid[0][j])>1))
                    in_network++;
                //cout << grid[i][j] << " ";
            }
            //cout << endl;
        }
        return in_network;
    }
};