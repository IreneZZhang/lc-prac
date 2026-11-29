class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // optimization to skip duplicate elements
        std::sort(nums.begin(), nums.end());
        int n = static_cast<int> (nums.size());
        std::vector<std::vector<int>> output; 
        for (int i = 0; i < n; i++) {

            if (nums[i] > 0) {
                break; // sum cannot be 0 if the 1st element > 0
            }

            if (i > 0 && nums[i] == nums[i - 1]) {
                continue; 
            }
            int j = i + 1;
            int k = n - 1; 

            while (j < k) {
                int sum = nums[i] + nums[j] + nums[k];

                if (sum < 0) {
                    j++;
                } else if (sum > 0) {
                    k--;
                } else {
                    output.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;

                    // skip duplicates
                    while (j < k && nums[j] == nums[j-1]) {
                        j++;
                    }

                    while(j < k && nums[k] == nums[k+1]) {
                        k--;
                    }
                }
            }
        }
        return output;

    }
};
