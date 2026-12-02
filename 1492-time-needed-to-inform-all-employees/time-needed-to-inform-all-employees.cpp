class Solution {
public:
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        int maxTime = 0;
        for (int i = 0; i < n; i++) {
            int time = 0;
            int current = i;
            while (current != headID) {
                time += informTime[manager[current]];
                current = manager[current];
            }
            maxTime = max(maxTime, time);
        }
        return maxTime;
    }
};