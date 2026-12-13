class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i++){
            if(i%2!=0){
                char alp=s[i-1];
                char dig=s[i];
                s[i]=(dig-'0')+alp;
            }
        }
        return s;
    }
};