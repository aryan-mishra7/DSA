class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int lsum = 0;
        int rsum = 0;
        int rindex = cardPoints.size()-1;
        for(int i=0;i<k;i++)
        lsum = lsum + cardPoints[i];
        int maxi = lsum+rsum;
        for(int i=k-1;i>=0;i--){
            lsum = lsum - cardPoints[i];
            rsum = rsum + cardPoints[rindex];
            rindex--;
            maxi = max(maxi,lsum+rsum);
        }
        return maxi;
    }
};