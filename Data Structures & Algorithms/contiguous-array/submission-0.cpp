class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int> hashmap;
        hashmap[0]=-1;
        for (auto& i: nums) if (i==0) i=-1;
        vector<int> prefix_sum(nums);
        for (int i=1; i<nums.size(); i++){
            prefix_sum[i]+=prefix_sum[i-1];
            //cout << prefix_sum[i] << " ";
        }
        int max_len=0;
        for (int i=0; i<nums.size(); i++) {
            if (hashmap.count(prefix_sum[i])) max_len = max(max_len,i-hashmap[prefix_sum[i]]);
            else hashmap[prefix_sum[i]] = i;
        }
        return max_len;
    }
};
