class Solution {
public:
    int countGoodSubstrings(string s) {
        int l=0;
        int r=2;
        int m=1;
        int cnt=0;
       while(r<s.size()){
        if(s[l]!=s[m] &&s[l]!=s[r] && s[m]!=s[r]){
            cnt++;
        }
        l++;
        r++;
        m++;
       }
       return cnt;


    }
};