class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        string ans="";
        int count=0;
        for(int i=s.length()-1;i>=0;i--){
            if(s[i]=='-'){
                continue;
            }
            char ch=toupper(s[i]);
            ans+=ch;
            count++;
            if(count==k){
                ans+='-';
                count=0;
            }
        }
        reverse(ans.begin(),ans.end());
        if(!ans.empty() && ans[0] == '-') {
            ans.erase(0, 1);
        }
        return ans;
        
    }

};