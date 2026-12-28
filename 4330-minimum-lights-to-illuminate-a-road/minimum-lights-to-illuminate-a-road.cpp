class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int cover = 0;
        int ans = 0;
        int i = 0;

        while (i < n) {
            cover += diff[i];

            if (cover > 0) {
                i++;
            } 
            else {
                ans++;

                // Place bulb at i+1 (or last position)
                int pos = min(i + 1, n - 1);

                int l = max(0, pos - 1);
                int r = min(n - 1, pos + 1);

                diff[l]++;
                diff[r + 1]--;

                // Apply the new bulb's coverage immediately
                cover++;
                i++;
            }
        }

        return ans;
    }
};
