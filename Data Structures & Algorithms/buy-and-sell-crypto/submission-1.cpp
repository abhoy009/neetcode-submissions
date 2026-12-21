class Solution {
public:
    int maxProfit(vector<int>& prices) {
       
        int maxpr = 0;int l = 0;
        int r = 0;
        while(r<prices.size()){
            if(prices[r]>prices[l]){
                maxpr = max(maxpr,(prices[r]-prices[l]));
                
            }else{
                l = r;   
            }
            r++;
        }
        return maxpr;
    }
};
