
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        // Build left DP
        for(int i = 1; i < n; i++) {
            if(nums[i] >= nums[i-1])
                left[i] = left[i-1] + 1;
        }

        // Build right DP
        for(int i = n-2; i >= 0; i--) {
            if(nums[i] <= nums[i+1])
                right[i] = right[i+1] + 1;
        }

        int ans = 1;

        // Already non-decreasing subarrays
        for(int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
        }

        // Try replacing every index
        for(int i = 0; i < n; i++) {

            int l = (i > 0) ? left[i-1] : 0;
            int r = (i < n-1) ? right[i+1] : 0;

            // Can connect both sides
            if(i > 0 && i < n-1 &&
               nums[i-1] <= nums[i+1]) {

                ans = max(ans, l + 1 + r);
            }
            else {
                // Can extend only one side
                ans = max(ans, max(l, r) + 1);
            }
        }

        return ans;
    }
};
