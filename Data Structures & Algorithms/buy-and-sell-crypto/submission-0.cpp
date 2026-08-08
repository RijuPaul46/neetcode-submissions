class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans=0;
        int buy=INT_MAX;
        int n=prices.size();
        for(int i=0;i<n;i++){
            if(prices[i]<=buy){
                buy=prices[i];
            }
            else{
                ans=max(ans,prices[i]-buy);
            }
        }
        return ans;
    }
};
