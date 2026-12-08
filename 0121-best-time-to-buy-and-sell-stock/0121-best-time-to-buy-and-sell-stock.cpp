#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice=prices[0];
        int maxPrice=0;
        for(int i=1;i<prices.size();i++){
        minPrice=min(minPrice,prices[i]);
        int Profit=prices[i]-minPrice;
        maxPrice=max(maxPrice,Profit);
        }
        return maxPrice;
    }
};
        