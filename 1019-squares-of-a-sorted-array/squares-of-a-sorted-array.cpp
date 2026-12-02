class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>ans;
        if (nums.size() == 0){
            return ans;
        }

        for (int i = 0; i<nums.size(); i++){
            ans.push_back(nums[i]*nums[i]);
        } 

        sort(ans.begin(), ans.end());
        return ans;
    }
};