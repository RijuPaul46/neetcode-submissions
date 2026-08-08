class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int>in(1+n);
        vector<int>out(1+n);
        for(auto &tr:trust){
            out[tr[0]]++;
            in[tr[1]]++;
        }
        int ans=-1;
        for(int i=1;i<=n;i++){
            if(in[i]==n-1 &&out[i]==0)return i;
        }
        return -1;
    }
};