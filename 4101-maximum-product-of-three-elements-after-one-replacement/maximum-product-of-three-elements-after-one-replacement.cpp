class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        __int128 k=(__int128)nums[n-1]*nums[n-2]*100000;
        
        return (long long)k;
    }
};