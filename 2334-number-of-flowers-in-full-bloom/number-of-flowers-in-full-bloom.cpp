class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
         map<int, int> events;

    // Record flower starting and ending events
    for (auto &flower : flowers) {

        int start = flower[0];
        int end = flower[1];

        events[start]++;
        events[end + 1]--;
    }

    // Calculate prefix sum
    map<int, int> bloomCount;

    int count = 0;

    for (auto &event : events) {

        count += event.second;

        bloomCount[event.first] = count;
    }

    // Answer each person's query
    vector<int> ans;

    for (int day : people) {

        auto it = bloomCount.upper_bound(day);

        if (it == bloomCount.begin()) {
            ans.push_back(0);
        }
        else {
            --it;
            ans.push_back(it->second);
        }
    }

    return ans;
    }
};