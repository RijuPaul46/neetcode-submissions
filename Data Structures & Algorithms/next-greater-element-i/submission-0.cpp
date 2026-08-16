class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>mp;
        int m=nums1.size();
        int n=nums2.size();
        for(int i=0;i<n;i++){
            mp[nums2[i]]=i;
        }
        vector<int>st;
        vector<int>nge(n,-1);
        for(int i=0;i<n;i++){
            int x=nums2[i];
        while(st.size()>0 && nums2[st.back()]<x){
            int idx=st.back();
            nge[idx]=i;
            st.pop_back();
        }
        st.push_back(i);
        }
        vector<int>ans(m);
        for(int i=0;i<m;i++){
            int x=nums1[i];
            int idx=nge[mp[x]];
            if(idx==-1)ans[i]=-1;
            else ans[i]=nums2[idx];

        }
        return ans;
    }
};