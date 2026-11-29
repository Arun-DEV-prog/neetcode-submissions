class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minP=prices[0];
        int maxProfit=0;

         for(int i=1;i<prices.size();i++){
             int currentProfit=prices[i]-minP;

              if(currentProfit > maxProfit){
                 maxProfit=currentProfit;
              }
              if (prices[i] < minP) {
                minP= prices[i];
            }
         }
       return maxProfit; 
    }
};
