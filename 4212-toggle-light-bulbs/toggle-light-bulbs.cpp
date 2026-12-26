class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> s;

        for(int x : bulbs) {
            if(s.count(x))
                s.erase(x);
            else
                s.insert(x);
        }

        vector<int> ans(s.begin(), s.end());
        sort(ans.begin(), ans.end());

        return ans;
    }
};