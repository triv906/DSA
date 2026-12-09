class Solution {
public:
    void sortColors(vector<int>& nums) {
        int countZero=0;
        int countOne=0;
        int countTwo=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                countZero++;
            }
            if(nums[i]==1){
                countOne++;
            }
            if(nums[i]==2){
                countTwo++;
            }
        }
        int idx=0;
        for(int i=0;i<countZero;i++){
            nums[idx]=0;
            idx++;
        }
        for(int i=0;i<countOne;i++){
            nums[idx]=1;
            idx++;
        }
        for(int i=0;i<countTwo;i++){
            nums[idx]=2;
            idx++;
        }
        
    }
};