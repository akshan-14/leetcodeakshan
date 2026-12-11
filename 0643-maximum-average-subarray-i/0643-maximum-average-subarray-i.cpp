class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        int l=0;
        int r=k-1;
        int avg=INT_MIN;
        int sum=accumulate(nums.begin(),nums.begin()+k,0);
        while(r<n-1){
           avg=max(avg,sum);
           sum-=nums[l];
           l++;
           r++;
           sum+=nums[r];
        }
        avg=max(avg,sum);
        return ((double)avg)/k;
    }
};