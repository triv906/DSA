class Solution {
public:
    int secondHighest(string s) {
        vector<int>ans;
        for(char ch:s){
            if(isdigit(ch)){
                ans.push_back(ch-'0');
            }
        }
        int maxi=INT_MIN;
        int secondMaxi=INT_MIN;
        for(auto it:ans){
            if(it>maxi){
                secondMaxi=maxi;
                maxi=it;
            }
            else if(it<maxi && it>secondMaxi){
                secondMaxi=it;
            }
            
        }
        if(secondMaxi==INT_MIN){
                return-1;
            }
      return secondMaxi;
        
    }
};