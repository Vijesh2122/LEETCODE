class Solution {
public:
    int findLHS(vector<int>& nums) {

        unordered_map<int,int> freq;

        for(int x : nums)
            freq[x]++;

        int maxi = 0;

        for(auto &p : freq) {

            int x = p.first;

            if(freq.count(x+1)) {
                maxi = max(maxi, p.second + freq[x+1]);
            }
        }

        return maxi;
    }
};