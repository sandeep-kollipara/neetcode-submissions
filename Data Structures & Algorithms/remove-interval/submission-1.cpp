class Solution {
public:
    vector<vector<int>> removeInterval(vector<vector<int>>& intervals, vector<int>& toBeRemoved) {
        vector<vector<int>> result;
        vector<int> front, back;
        for (auto& v: intervals) {
            if (v[0] < toBeRemoved[0] and v[1] > toBeRemoved[0])
                result.push_back({v[0],toBeRemoved[0]});
            if (v[1] > toBeRemoved[1] and v[0] < toBeRemoved[1])
                result.push_back({toBeRemoved[1], v[1]});
            if (v[0] >= toBeRemoved[1] or v[1] <= toBeRemoved[0])
                result.push_back(v);
        }
        return result;
    }
};
