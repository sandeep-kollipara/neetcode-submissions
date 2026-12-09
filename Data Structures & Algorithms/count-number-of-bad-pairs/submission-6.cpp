class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        long long count=0;
        /*for (int j=1; j<nums.size(); j++) {
            for (int i=0; i<j; i++) {
                if (nums[j]-nums[i]!=j-i) count++;
            }
        }*/
        for (int i=0; i<nums.size(); i++) nums[i]-=i;
        unordered_map<int,int> hashmap;
        for (auto i: nums) hashmap[i]++;
        for (auto& [a, b]: hashmap) {
            //cout << b << " ";
            count+=(((long long)b-1LL)*(long long)b/2LL);
        }
        long long total = nums.size();
        return total*(total-1LL)/2LL - count;
    }
};
