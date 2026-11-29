class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::sort(nums.begin(), nums.end()); // sort the array
        vector<vector<int>> output; 
        for (int i = 0; i < nums.size(); i++) {
            int j = i + 1; 
            int k = nums.size() - 1; 
            while (j < k) {
                int target = - (nums[i] + nums[j]);
                if (target > nums[k]) {
                    j++;
                } else if (target < nums[k]) {
                    k--;
                } else {
                    vector<int> triplet = {nums[i], nums[j], nums[k]};
                    if (std::find(output.begin(), output.end(), triplet) == output.end()) {
                        output.push_back({nums[i], nums[j], nums[k]});
                    }
                    j++;
                    k--;
                }
            }
        }
        return output; 
    }
};
