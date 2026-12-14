class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int k=p.size();
        map<int,int>freq;
        map<int,int>freq2;
        for(auto x:p){
            freq[x]++;
        }
        vector<int>ans;
        int a=freq.size();
        int b=freq2.size();
        int l=0;
        int r=k-1;
        string check=s.substr(l,k);
        for(auto x:check){
            freq2[x]++;
        }
        while(r<s.size()){
           
            if(freq==freq2){
                ans.push_back(l);
            }
           
           freq2[s[l]]--;
           if(freq2[s[l]]==0){
            freq2.erase(s[l]);
           }
           l++;
           r++;
           if(r==s.size()){
              break;
           }
           freq2[s[r]]++;
        }
        return ans;
    }
};