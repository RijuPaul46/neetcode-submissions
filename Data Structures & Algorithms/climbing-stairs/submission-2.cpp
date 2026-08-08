class Solution {
public:
    // int solve(int n){
    //     if(n==1 || n==2)return n;
    //     return solve(n-1)+solve(n-2);
    // }
    int climbStairs(int n) {
        if(n==1 || n==2)return n;
        vector<int>ans(n+1);
        ans[1]=1;
        ans[2]=2;
        for(int i=3;i<=n;i++){
            ans[i]=ans[i-1]+ans[i-2];
        }
        return ans[n];
    }
};
