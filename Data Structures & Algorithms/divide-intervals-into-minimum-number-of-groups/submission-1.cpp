class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<int> overlap(intervals.size(), 0);
        for (int i=0; i<intervals.size(); i++) { // O(n^2)
            int jmax=i;
            for (int j=i+1; j<intervals.size(); j++) {
                if (intervals[i][1] >= intervals[j][0]) {
                    jmax = max(jmax, j);
                } else break;
            }
            for (int j=i; j<=jmax; j++) overlap[j]++;
        }
        return *max_element(overlap.begin(), overlap.end());
    }
};
