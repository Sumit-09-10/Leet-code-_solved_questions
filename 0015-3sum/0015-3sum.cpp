class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size(); i++) {
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }
            int lp = i + 1, rp = nums.size() - 1;
            while (lp < rp) {
                int sum = nums[i] + nums[lp] + nums[rp];
                if (sum < 0) {
                    lp++;
                } 
                else if (sum > 0) {
                    rp--;
                } 
                else {
                    vector<int> result_vec = {nums[i], nums[lp], nums[rp]};
                    ans.push_back(result_vec);
                    lp++;
                    rp--;
                    while (lp < rp && nums[lp] == nums[lp - 1]) {
                        lp++;
                    }
                    while (lp < rp && nums[rp] == nums[rp + 1]) {
                        rp--;
                    }
                }
            }
        }
        return ans;
    }
};
