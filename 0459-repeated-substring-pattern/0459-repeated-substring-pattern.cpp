class Solution {
public:
    bool repeatedSubstringPattern(string s) {
    //     vector<int>ans
    //     unordered_map<char,int>mp;
    //     for(char ch:s){
    //         mp[ch]++;
    //     }
    //     for(auto it:mp){
    //         ans.push_back(it.second);
    //     }
    //     if(ans.empty()){
    //         return true;
    //     }
    //     if(ans.size()==1){
    //         return false;
    //     }
    //     if()
    //     int targetFreq=mp.begin()->second;
    //     for (const auto& [key, count] : mp) {
    //     if (count != targetFreq) {
    //         return false;
    //     }
    // }
    // return true;
    string doubled=s+s;
    string temp=doubled.substr(1,doubled.size()-2);
    return temp.find(s)!=string::npos;
    }
};