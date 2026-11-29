class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int last=0;
        for (auto i=intervals.begin()+1; i!=intervals.end();) {
            auto j=i-1;
            last = max(last, (*j)[1]);
            if ((*i)[1] <= last) *i = {INT_MIN,INT_MIN}; // O(n)
            i++;
        }
        auto cmp=[](vector<int> a, vector<int> b){
            if (a[1]==b[1]) return a[0] < b[0];
            return a[1] > b[1];
        };
        sort(intervals.begin(), intervals.end(), cmp);
        while (intervals.back()[0]==INT_MIN) intervals.pop_back();
        //for (auto& v: intervals) cout << v[0] << "," << v[1] << "-";
        //cout << endl;
        last=INT_MAX;
        for (auto i=intervals.begin()+1; i!=intervals.end();) {
            auto j=i-1;
            last = min(last, (*j)[0]);
            if ((*i)[0] >= last) *i = {INT_MAX,INT_MAX}; // O(n)
            i++;
        }
        //for (auto& v: intervals) cout << v[0] << "," << v[1] << "-";
        //cout << endl;
        int removed=0;
        for (auto& v: intervals) if (v[0]==INT_MAX and v[1]==INT_MAX) removed++;
        return intervals.size() - removed;
    }
};
