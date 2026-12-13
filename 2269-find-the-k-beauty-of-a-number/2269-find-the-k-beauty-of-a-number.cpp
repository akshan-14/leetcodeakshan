class Solution {
public:
    int divisorSubstrings(int num, int k) {
    
        string s=to_string(num);
        int n=s.size();
        int cnt=0;
    int l=0;
    int r=k-1;
    int x=stoi(s.substr(l,r-l+1));
    while(r<n-1){
        if(x!=0 &&num%x==0){
            cnt++;
        }
        l++;
        r++;
        x=stoi(s.substr(l,r-l+1));
    }
    if(x!=0 &&num%x==0){
            cnt++;
        }
        return cnt;
    }
};