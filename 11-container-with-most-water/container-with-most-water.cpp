class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        if(n==0){
            return -1;
        }

        int currMax = INT_MIN;
        int left = 0, right = n-1;

        while(left<=right){
            int hmin = min(height[left], height[right]);
            int width = right - left;
            int area = hmin*width;
            currMax = max(currMax, area);
            if(height[left] < height[right]){
                left++;
            } else {
                right--;
            }
        }
        return currMax;
    }
};