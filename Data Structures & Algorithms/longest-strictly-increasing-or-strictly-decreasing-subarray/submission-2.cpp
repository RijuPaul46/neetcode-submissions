class Solution {
public:

    int longestMonotonicSubarray(vector<int>& nums) {
        int n=nums.size();
        int cnt=1;
        int mx=1;
        int prev=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]>prev){
                cnt++;
                prev=nums[i];
            }
            else{
                cnt=1;
                prev=nums[i];
            }
            mx=max(mx,cnt);
        }
        cnt=1;
        prev=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]<prev){
                cnt++;
                prev=nums[i];
            }
            else{
                cnt=1;
                prev=nums[i];
            }
            mx=max(mx,cnt);
        }
        return mx;
    }
};