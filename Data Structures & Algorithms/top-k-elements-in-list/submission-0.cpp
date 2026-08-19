class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<pair<int,int>> arr;
        unordered_map<int,int> mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto &[u,v]:mp)arr.push_back(make_pair(v,u));
        sort(arr.begin(),arr.end(),greater<>());
        vector<int>ans;
        for(int i=0;i<k;i++)ans.push_back(arr[i].second);
        return ans;
    }
};
