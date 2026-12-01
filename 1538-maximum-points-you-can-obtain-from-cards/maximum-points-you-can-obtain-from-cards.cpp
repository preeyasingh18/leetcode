class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int sum=accumulate(cardPoints.begin(), cardPoints.end(), 0);

        int winsum=0;

        for(int i=0; i<(n-k); i++){
            winsum += cardPoints[i];

        }

        int minsum=winsum;

        for(int i=n-k; i<n; i++){

            winsum+=cardPoints[i];
            winsum-=cardPoints[i-(n-k)];

            minsum= min(minsum, winsum);
            
        }
        return sum-minsum;
    }
};