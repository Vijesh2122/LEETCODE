
class Solution {
public:
    unordered_map<string, bool> dp;

    bool solve(string &s1, string &s2, int i, int j, int diff) {

        string key = to_string(i) + "," +
                     to_string(j) + "," + to_string(diff);

        if (dp.count(key))
            return dp[key];

        // Both strings completely processed
        if (i == s1.size() && j == s2.size())
            return dp[key] = (diff == 0);

        // Process digits in s1
        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < s1.size() && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (solve(s1, s2, k + 1, j, diff + num))
                    return dp[key] = true;
            }
        }

        // Process digits in s2
        if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < s2.size() && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (solve(s1, s2, i, k + 1, diff - num))
                    return dp[key] = true;
            }
        }

        // Match letters when diff == 0
        if (diff == 0 && i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && isalpha(s2[j])) {

            if (s1[i] == s2[j]) {
                if (solve(s1, s2, i + 1, j + 1, 0))
                    return dp[key] = true;
            }
        }

        // Consume a letter from s1 if s2 has unmatched characters
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if (solve(s1, s2, i + 1, j, diff + 1))
                return dp[key] = true;
        }

        // Consume a letter from s2 if s1 has unmatched characters
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if (solve(s1, s2, i, j + 1, diff - 1))
                return dp[key] = true;
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        dp.clear();
        return solve(s1, s2, 0, 0, 0);
    }
};
