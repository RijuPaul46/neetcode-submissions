class Solution {
public:
    bool visited[21][31];
    vector<vector<int>> dp[21][31];
    vector<vector<int>> solve(int i,int tgt,vector<int>&nums){
        int n=nums.size();
        if(i==n){
            vector<vector<int>>ans={};
            return ans;
        }
        if(tgt==nums[i]){
            vector<vector<int>>ans;
            ans.push_back({nums[i]});
            return ans;
        }
        if(visited[i][tgt])return dp[i][tgt];
        auto &ref=dp[i][tgt];
        visited[i][tgt]=true;
        if(nums[i]<=tgt){
            auto arr=solve(i,tgt-nums[i],nums);
            auto arr2=solve(i+1,tgt,nums);
            vector<vector<int>> ans;
            for(auto a:arr){
                a.push_back(nums[i]);
                ans.push_back(a);
            }
            for(auto a:arr2){
                if(a.size()>0)
                ans.push_back(a);
            }
            return ref=ans;

        }
        vector<vector<int>>ans={};
        return ref=ans;
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        fill(&visited[0][0],&visited[0][0]+(21*31),0);
        return solve(0,target,nums);
    }
};
