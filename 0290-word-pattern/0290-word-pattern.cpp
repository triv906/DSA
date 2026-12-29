class Solution {
public:
    bool wordPattern(string pattern, string s) {
       vector<string>words;
       stringstream ss(s);
       string word;
       while(ss>>word){
        words.push_back(word);
       }
       if(pattern.size()!=words.size()){
        return false;
       }
       unordered_map<char,string>freq;
       unordered_map<string,char>freq1;
       for(int i=0;i<pattern.size();i++){
        char ch=pattern[i];
        string w=words[i];

         if(freq.count(ch) && freq[ch] != w) {
                return false;
            }

        if(freq1.count(w) && freq1[w] != ch) {
                return false;
            }
            freq[ch] = w;
            freq1[w] = ch;
       }
       return true;
    }
};