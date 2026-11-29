class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a != b)
            parent[b] = a;
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                               vector<vector<int>>& requests) {

        parent.resize(n);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> result;

        for (auto &req : requests) {

            int u = req[0];
            int v = req[1];

            int ru = find(u);
            int rv = find(v);

            // Already in the same group
            if (ru == rv) {
                result.push_back(true);
                continue;
            }

            bool allowed = true;

            // Check all restrictions
            for (auto &r : restrictions) {

                int x = find(r[0]);
                int y = find(r[1]);

                if ((x == ru && y == rv) ||
                    (x == rv && y == ru)) {

                    allowed = false;
                    break;
                }
            }

            if (allowed) {
                unite(ru, rv);
                result.push_back(true);
            }
            else {
                result.push_back(false);
            }
        }

        return result;
    }
};