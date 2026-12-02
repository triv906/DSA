class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int>temp;
        for(int i=0;i<nums.size();i++){
            int count=0;
            for(int j=0;j<nums.size();j++){
                if(i!=j && nums[i]>nums[j]){
                    count++;
                }
            }
                temp.push_back(count);
        }
       return temp; 
    }
};