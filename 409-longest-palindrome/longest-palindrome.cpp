class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> mp;

        for(char a : s) {
            mp[a]++;
        }

        int sum = 0;

        for(auto p : mp) {
            sum += (p.second / 2) * 2;
        }

        if(sum < s.size()) {
            sum++;
        }

        return sum;
    }
};