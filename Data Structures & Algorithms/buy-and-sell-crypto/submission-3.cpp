class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i=0;
        int j=1;
        int maxprofit=0;

        while(j<prices.size()){
            int profit=prices[j]-prices[i];
            if(profit>maxprofit){
                maxprofit=profit;
            }
            if(prices[j]<prices[i]){
                i=j;
            }
            j++;  
        }
        return maxprofit;
    }
};
