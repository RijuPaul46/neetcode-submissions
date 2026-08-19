class Solution {
public:
    int minimumIndex(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++)mp[nums[i]]++;
        int elm=-1;
        for(auto &[u,v]:mp)if(2*v>n){elm=u;break;}
        vector<int>cnt(n);
        int c=0;
        for(int i=0;i<n;i++){
            cnt[i]=c+(nums[i]==elm);
            c=cnt[i];
        }
        
        for(int i=0;i<n-1;i++){
            if(cnt[i]*2>(i+1) && (cnt[n-1]-cnt[i])*2>(n-1-i))return i;
        }
        return -1;
    }
};