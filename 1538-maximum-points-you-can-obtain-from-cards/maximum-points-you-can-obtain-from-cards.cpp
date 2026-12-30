class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int j=0, p=n-1;
        int lsum = 0, rsum = 0, maxSum = INT_MIN;
        while(j<k){
            lsum += cardPoints[j];
            j++;
        }

        maxSum = lsum;

        while(j>0){
            j--;
            lsum -= cardPoints[j];
            rsum += cardPoints[p];
            p--;
            int sum = lsum + rsum;
            maxSum = max(maxSum, sum);
        }
        return maxSum;
    }
};