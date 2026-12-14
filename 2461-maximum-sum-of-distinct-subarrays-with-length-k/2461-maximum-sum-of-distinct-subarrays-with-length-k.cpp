class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for(int i=0;i<k;i++){
            freq[nums[i]]++;
        }
        int l=0;
        int r=k-1;
        long long  maxi=0;
        long long sum=accumulate(nums.begin(),nums.begin()+k,0LL);
        while(r<nums.size()-1){
            if(freq.size()==k){
               maxi=max(sum,maxi);
            }
            freq[nums[l]]--;
            sum-=nums[l];
            if(freq[nums[l]]==0){
                freq.erase(nums[l]);
            }
            l++;
            r++;
            freq[nums[r]]++;
            sum+=nums[r];  
        }
         if(freq.size()==k){
               maxi=max(sum,maxi);
            }
            return maxi;
    }
};