class Solution {
public:
    int trap(vector<int>& height) {
        int n = static_cast<int> (height.size());
        vector<int> prefix_max(n); // initialize to all 0s
        vector<int> suffix_max(n);

        int left_max = 0; // minimum possible value
        int right_max = 0; 
        for (int i = 0; i < n; i++) {
            if (left_max > height[i]) {
                prefix_max[i] = left_max;
            } else {
                left_max = height[i];
            }
            // else continue and keep max as 0

            int j = n - i - 1;
            if (right_max > height[j]) {
                suffix_max[j] = right_max;
            } else {
                right_max = height[j];
            }
        }

        int volume = 0;
        for (int i = 0; i < n; i++) {
            int diff = std::min(prefix_max[i], suffix_max[i]) - height[i];
            if (diff > 0) {
                volume += diff;
            }
        }

        return volume;
    }
};
