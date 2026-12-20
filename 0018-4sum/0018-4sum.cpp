class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        int n = nums.size();
        if (n < 4) return ans;
        
        sort(nums.begin(), nums.end());
        
        for (int i = 0; i < n - 3; i++) {
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            
            for (int j = i + 1; j < n - 2; j++) {
                if (j > i + 1 && nums[j] == nums[j - 1]) continue;
                
                int lp = j + 1, rp = n - 1;
                while (lp < rp) {
                    long long sum = (long long)nums[i] + nums[j] + nums[lp] + nums[rp];
                    
                    if (sum < target) {
                        lp++;
                    } else if (sum > target) {
                        rp--;
                    } else {
                        ans.push_back({nums[i], nums[j], nums[lp], nums[rp]});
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
        }
        
        return ans;
    }
};
