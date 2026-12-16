class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n=nums.size();
        int k=count(nums.begin(),nums.end(),1);

        if(k==0 || k==n){
            return 0;
        }

        int sum=accumulate(nums.begin(),nums.begin()+k,0);
        int maxi=sum;

        int l=0;
        int r=k-1;

        while(l<n-1){
            sum-=nums[l];
            l++;
            r++;
            sum+=nums[r%n];

            maxi=max(maxi,sum);
        }

        return k-maxi;
    }
};