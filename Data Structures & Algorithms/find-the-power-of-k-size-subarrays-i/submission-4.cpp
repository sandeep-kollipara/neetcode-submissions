class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
        if (k==1) return nums;
        vector<int> res(nums.size()-k+1, 0);
        int i=0;
        while (i<nums.size()-k+1) { // whole array
            int j=i;
            if ((i>0 and res[i-1]==-1) or i==0) {
                while (j<i+k) { // sliding window
                    if (j>i and nums[j]!=nums[j-1]+1) {
                        break;
                    }
                    j++;
                }
            } else {
                j = i+k-1;
                if (nums[j]!=nums[j-1]+1) j--;
                j++;
            }
            cout << j << endl;
            if (j<i+k) { // jump if not in order
                int limit = i+k;
                while (j<limit and i<res.size()) {
                    res[i] = -1;
                    i++;
                    j++;
                }
            } else {
                res[i] = nums[j-1];
                i++;
            }
            //cout << i << " " << nums.size()-k+1 << endl;
        }
        return res;
    }
};
