class Solution {
public:
    string resultingString(string s) {
        stack<int> ans;

        for(int i = 0; i < s.size(); i++) {
            int n = (int)s[i] - 97;

            if(ans.empty()) {
                ans.push(n);
            }
            else if(ans.top() != (n+1)%26 &&
                    (ans.top()+1)%26 != n) {
                ans.push(n);
            }
            else {
                ans.pop();
            }
        }

        string output;

        while(!ans.empty()) {
            output.push_back((char)(ans.top() + 97));
            ans.pop();
        }

        reverse(output.begin(), output.end());

        return output;
    }
};