class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        if(n==0){
            return -1;
        }
        int total = 0;
        for(int val : cardPoints){
            total += val; 
        }
        if (k == cardPoints.size()) {
            return total;
        }

        int start = 0;
        int maxVal = 0;
        int currSum = 0;

        for(int i = 0; i< n; i++){
            currSum +=cardPoints[i];

            if(i - start + 1 == n-k){
                maxVal = max(total-currSum, maxVal);
                currSum -= cardPoints[start];
                start++;
            }
        }
        return maxVal;
    }
};