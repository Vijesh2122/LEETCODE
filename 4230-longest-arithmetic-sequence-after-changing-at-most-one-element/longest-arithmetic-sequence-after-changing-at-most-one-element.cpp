
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        if (n <= 2) return n;

        vector<int> left(n, 2), right(n, 2);

        // left[i]: longest arithmetic subarray ending at i
        for (int i = 1; i < n; i++) {
            if (nums[i] - nums[i - 1] ==
                (i >= 2 ? nums[i - 1] - nums[i - 2] : nums[i] - nums[i - 1])) {
                left[i] = (i >= 2 ? left[i - 1] + 1 : 2);
            }
        }

        // right[i]: longest arithmetic subarray starting at i
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i + 1] - nums[i] ==
                (i + 2 < n ? nums[i + 2] - nums[i + 1] : nums[i + 1] - nums[i])) {
                right[i] = (i + 2 < n ? right[i + 1] + 1 : 2);
            }
        }

        int ans = 2;

        for (int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
            ans = max(ans, right[i]);

            if (i > 0 && i < n - 1) {
                int diff = nums[i + 1] - nums[i - 1];

                if (diff % 2 == 0) {
                    int d = diff / 2;
                    int l = 1, r = 1;

                    if (i >= 2 && nums[i - 1] - nums[i - 2] == d)
                        l = left[i - 1];

                    if (i + 2 < n && nums[i + 2] - nums[i + 1] == d)
                        r = right[i + 1];

                    ans = max(ans, l + r + 1);
                }
            }

            // Replace the first or last element of a subarray
            if (i > 0)
                ans = max(ans, left[i] + 1);
        }

        return min(ans, n);
    }
};
