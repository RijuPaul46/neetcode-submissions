class NumArray {
public:
    vector<int>arr;
    NumArray(vector<int>& nums) {
        int n=nums.size();
        arr.resize(n);
        arr[0]=nums[0];
        for(int i=1;i<n;i++){
            arr[i]=arr[i-1]+nums[i];
        }
    }
    
    int sumRange(int left, int right) {
        int sm=arr[right];
        if(left-1>=0)sm-=arr[left-1];
        return sm;
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */