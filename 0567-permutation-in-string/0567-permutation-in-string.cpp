class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k=s1.size();
        map<int,int>freq;
        map<int,int>freq2;
        for(auto x:s1){
            freq[x]++;
        }
        int a=freq.size();
        int b=freq2.size();
        int l=0;
        int r=k-1;
        string check=s2.substr(l,k);
        for(auto x:check){
            freq2[x]++;
        }
        while(r<s2.size()){
           
            if(freq==freq2){
                return true;
            }
           
           freq2[s2[l]]--;
           if(freq2[s2[l]]==0){
            freq2.erase(s2[l]);
           }
           l++;
           r++;
           if(r==s2.size()){
            return false;
           }
           freq2[s2[r]]++;
        }
        return false;
    }
};