class Solution {
public:
    bool check(char s){
        string check="aeiou";
        for(auto x:check){
            if(s==x){
                return true;
            }
        }
        return false;
    }
    int maxVowels(string s, int k) {
        int cnt=0;
        for(int i=0;i<k;i++){
            if(check(s[i])){
                cnt++;
            }
        }
        int ans=cnt;
        int n=s.size();
        int l=0;
        int r=k-1;
        while(r<n-1){
            ans=max(ans,cnt);
            if(check(s[l])){
                cnt--;
            }
            l++;
            r++;
            if(check(s[r])){
                cnt++;
            }
        }
        ans=max(ans,cnt);
        return ans;
    }
};