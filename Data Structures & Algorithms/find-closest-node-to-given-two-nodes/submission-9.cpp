class Solution {
public:
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        unordered_set<int> hashset1, hashset2;
        int res=INT_MAX;
        while (res==INT_MAX and (node1!=-1 or node2!=-1)) {
            if (hashset1.count(node1)) node1=-1;
            else if (node1!=-1) hashset1.insert(node1);
            if (hashset2.count(node2)) node2=-1;
            else if (node2!=-1) hashset2.insert(node2); 
            if (hashset1.count(node2)) {
                if (node2!=-1) res = min(res,node2);
            }
            if (hashset2.count(node1)) {
                if (node1!=-1) res = min(res,node1);
            }
            if (node1!=-1) node1 = edges[node1];
            if (node2!=-1) node2 = edges[node2];
        }
        if (res==INT_MAX) return -1;
        return res;
    }
};
