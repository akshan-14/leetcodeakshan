class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int n= blocks.size();
        int l=0;
        int r=k-1;
        int cnt=0;
        for(int i=0;i<k;i++){
            if(blocks[i]=='W'){
                cnt++;
            }
        }
        int ans=cnt;
        while(r<n-1){
          ans=min(cnt,ans);
          if(blocks[l]=='W'){
            cnt--;
          }
          l++;
          r++;
          if(blocks[r]=='W'){
            cnt++;
          }
        }
        ans=min(cnt,ans);
        return ans;
    }
};