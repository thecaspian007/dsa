class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        vector<int> starts;
        vector<int> ends;

        // Step 1: Store start and end days
        for (auto &flower : flowers) {
            starts.push_back(flower[0]);
            ends.push_back(flower[1]);
        }

        // Step 2: Sort both arrays
        sort(starts.begin(), starts.end());
        sort(ends.begin(), ends.end());

        vector<int> ans;

        // Step 3: Find blooming flowers for each person
        for (int day : people) {
            int started = upper_bound(starts.begin(), starts.end(), day) - starts.begin();
            int ended = lower_bound(ends.begin(), ends.end(), day) - ends.begin();
            ans.push_back(started - ended);
        }

        return ans;
    }
};