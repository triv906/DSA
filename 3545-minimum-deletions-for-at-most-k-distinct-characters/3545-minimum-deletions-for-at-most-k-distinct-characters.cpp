class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>freq;
        vector<int>v;
        for(char ch:s){
            freq[ch]++;
        }
        for(auto it:freq){
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());
        int count=freq.size()-k;
        int ans=0;
        for(int i=0;i<count;i++){
            ans+=v[i];
        }
        return ans;
        
    }
};