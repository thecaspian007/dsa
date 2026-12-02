class Solution {
public:
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        vector<vector<int>> children(n);
        for (int i = 0; i < n; i++) {
            if (manager[i] != -1) {
                children[manager[i]].push_back(i);
            }
        }
        return dfs(headID, 0, children, informTime);
    }

    int dfs(int node, int cumulative, vector<vector<int>>& children, vector<int>& informTime) {
        if (children[node].empty()) {
            return cumulative;
        }
        int maxTime = 0;
        int newTime = cumulative + informTime[node];
        for (int child : children[node]) {
            maxTime = max(maxTime, dfs(child, newTime, children, informTime));
        }

        return maxTime;
    }
};