class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int maxi=0;
        int n=customers.size();
        int k=minutes;
        int l=0;
        int r=k-1;
        int sum=0;
        int sum1=0;

        for(int i=0;i<n;i++){
            if(grumpy[i]==0){
                sum1+=customers[i];
            }
        }

        for(int i=0;i<k;i++){
            if(grumpy[i]==1){
                sum+=customers[i];
            }
        }

        while(r<n-1){
            maxi=max(maxi,sum);
            if(grumpy[l]==1){
                sum-=customers[l];
            }
            l++;
            r++;

            if(grumpy[r]==1){
                sum+=customers[r];
            }
        }
        maxi=max(maxi,sum);
        return maxi+sum1;
    }
};