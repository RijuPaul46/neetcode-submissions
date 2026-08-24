class Solution {
public:
    int findLucky(vector<int>& arr) {
        int n=arr.size();
        map<int,int,greater<int>>mp;
        for(auto &x:arr)mp[x]++;
        for(auto &[u,v]:mp)if(u==v)return u;
        return -1;
    }
};