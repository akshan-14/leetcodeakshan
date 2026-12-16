class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int i=k;
        int n=nums.size();
        vector<int>ans(nums.size(),-1);
        int l=i-k;
        int r=i+k;
        if(2*k+1>n){
            return ans;
        }
        long long sum=accumulate(nums.begin(),nums.begin()+2*k+1,0LL);
        int length=2*k+1;
        ans[i]=sum/length;
        while(r<n-1){
           sum-=nums[l];
           l++;
           r++;
           i++;
           sum+=nums[r];
           ans[i]=sum/length;
        }
        ans[i]=sum/length;
        return ans;

    }
};