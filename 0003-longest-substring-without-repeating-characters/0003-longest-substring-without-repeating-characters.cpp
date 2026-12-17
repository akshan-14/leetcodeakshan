class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0;
        int r=0;
        int maxi=0;
        
        unordered_map<char,int> freq;
        while(r<s.size()){
         freq[s[r]]++;
         while(freq[s[r]]>1){
            freq[s[l]]--;
            l++;
         }
         maxi=max(maxi,r-l+1);
         r++;
        }
return maxi;
    }
};