class Solution {
public:
    int minIncrementForUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int min=-1, max=-1, ops=0;
        for (int i: nums) {
            if (max<i) max=i;
            else {
                ops+=(max-i+1);
                max++;
            }
        }
        return ops;
    }
};
