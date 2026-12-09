class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        for (int i=0; i<nums.size(); i++)  
            if (nums[abs(nums[i])-1]>0) nums[abs(nums[i])-1]*=-1;
        for (int i=0; i<nums.size(); i++)  
            nums[abs(nums[i])-1]*=-1;
        vector<int> dup;
        for (int i=0; i<nums.size(); i++) {
            if (nums[i]<0) dup.push_back(i+1);
        }
        //for (auto& i: nums) cout << i << " ";
        return dup;
    }
};
