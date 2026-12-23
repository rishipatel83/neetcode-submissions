class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // finding next greatest using stack
        int mx=prices[prices.size()-1];
        int ans=0;
        for(int i=prices.size()-2; i>=0; i--){
            if(prices[i]>mx ){
                mx = prices[i];
            }else{
                ans = max(ans, mx-prices[i]);
            }
        }
        return ans;
    }
};
