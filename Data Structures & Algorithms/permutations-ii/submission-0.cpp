class Solution {
public:
    vector<vector<int>>ans;
    void solve(int i,int n,unordered_map<int,int>&mp,vector<int>&arr){
        if(i==n){ans.push_back(arr);return;}
        for(auto &pr:mp){
            int num=pr.first;
            int freq=pr.second;
            if(freq==0)continue;
            arr[i]=num;
            mp[num]--;
            solve(i+1,n,mp,arr);
            mp[num]++;
        }
        return;
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto &x:nums)mp[x]++;
        int n=nums.size();
        vector<int>arr(n);
        solve(0,n,mp,arr);
        return ans;
    }
};