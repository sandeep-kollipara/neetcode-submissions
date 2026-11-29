class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        auto cmp=[](vector<int> a, vector<int> b){
            if (a[0]==b[0]) return a[1] > b[1];
            return a[0] < b[0];
        };
        sort(intervals.begin(), intervals.end(), cmp);
        //for (auto& v: intervals) cout << v[0] << "," << v[1] << "-";
        //cout << endl;
        int last=0;
        for (auto i=intervals.begin()+1; i!=intervals.end();) {
            auto j=i-1;
            last = max((*j)[1],last);
            if ((*j)[0] <= (*i)[0] and last >= (*i)[1]) 
                *i = {INT_MIN,INT_MIN}; // O(n)
            i++;
        }
        //for (auto& v: intervals) cout << v[0] << "," << v[1] << "-";
        //cout << endl;
        int removed=0;
        for (auto& v: intervals) if (v[0]==INT_MIN and v[1]==INT_MIN) removed++;
        return intervals.size() - removed;
    }
};
