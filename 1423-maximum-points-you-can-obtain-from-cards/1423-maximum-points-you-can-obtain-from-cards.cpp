class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int l=0;
        int r=k-1;
        int lsum=accumulate(cardPoints.begin(),cardPoints.begin()+k,0);
        int maxi=lsum;
        int rsum=0;
        int rin=cardPoints.size()-1;
        for(int i=k-1;i>=0;i--){
            lsum-=cardPoints[i];
            rsum+=cardPoints[rin];
            rin--;
            maxi=max(lsum+rsum,maxi);
        }
        return maxi;
    }
};