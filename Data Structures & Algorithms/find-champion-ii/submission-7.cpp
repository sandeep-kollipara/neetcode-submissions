class Solution {
public:
    int findChampion(int n, vector<vector<int>>& edges) {
        vector<bool> indegree(n, false);
        for (auto& v: edges) indegree[v[1]]=true;
        int ans=-1;
        for (int i=0; i<n; i++) {
            if (not indegree[i]){
                if (ans==-1) ans=i;
                else return -1;
            }
        }
        return ans;
    }
};
