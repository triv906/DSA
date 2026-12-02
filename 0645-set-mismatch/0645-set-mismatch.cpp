#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
         vector<int>temp;
         sort(nums.begin(),nums.end());
         for(int i=1;i<nums.size();i++){
            if(nums[i-1]==nums[i]){
                temp.push_back(nums[i]);
            }
         }
            for(int i=1;i<=nums.size();i++){
                int flag=0;
                for(int j=0;j<nums.size();j++){
                    if(nums[j]==i){
                        flag=1;
                        break;
                    }
                }
                if(flag==0){
                    temp.push_back(i);
                }
            }
         return temp;
    }
};