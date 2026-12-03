class Solution {
public:

    vector<int> topologicalSort(
        vector<vector<int>>& adj,
        int n
    ) {
        vector<int> indegree(n, 0);

        // Calculate indegree
        for (int i = 0; i < n; i++) {
            for (int v : adj[i]) {
                indegree[v]++;
            }
        }

        queue<int> q;

        // Find nodes with indegree 0
        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> result;

        while (!q.empty()) {

            int u = q.front();
            q.pop();

            result.push_back(u);

            for (int v : adj[u]) {

                indegree[v]--;

                if (indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        // Cycle detection
        if (result.size() != n) {
            return {};
        }

        return result;
    }

    vector<int> sortItems(
        int n,
        int m,
        vector<int>& group,
        vector<vector<int>>& beforeItems
    ) {

        // Step 1: Assign unique groups to ungrouped items

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        // Step 2: Create two graphs

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        // Step 3: Build graphs

        for (int i = 0; i < n; i++) {

            for (int prev : beforeItems[i]) {

                if (group[prev] == group[i]) {

                    // Same group: item dependency
                    itemGraph[prev].push_back(i);

                } 
                else {

                    // Different groups: group dependency
                    groupGraph[group[prev]].push_back(group[i]);
                }
            }
        }

        // Step 4: Topologically sort groups

        vector<int> groupOrder =
            topologicalSort(groupGraph, m);

        if (groupOrder.empty()) {
            return {};
        }

        // Step 5: Topologically sort items

        vector<int> itemOrder =
            topologicalSort(itemGraph, n);

        if (itemOrder.empty()) {
            return {};
        }

        // Step 6: Store sorted items group-wise

        vector<vector<int>> groupItems(m);

        for (int item : itemOrder) {
            groupItems[group[item]].push_back(item);
        }

        // Step 7: Construct final answer

        vector<int> ans;

        for (int g : groupOrder) {

            for (int item : groupItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
