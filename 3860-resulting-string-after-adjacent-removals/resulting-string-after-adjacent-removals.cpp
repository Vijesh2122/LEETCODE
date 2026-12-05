class Solution {
public:
    string resultingString(string s) {
        string ans;

        for(char c : s) {
            if(!ans.empty() &&
               ((ans.back() - 'a' + 1) % 26 == c - 'a' ||
                (c - 'a' + 1) % 26 == ans.back() - 'a')) {
                ans.pop_back();
            }
            else {
                ans.push_back(c);
            }
        }

        return ans;
    }
};