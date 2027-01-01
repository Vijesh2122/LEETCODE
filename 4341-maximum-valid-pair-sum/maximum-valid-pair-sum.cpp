class Solution {
public:
    int maxValidPairSum(vector<int>& nums, int k) {
        int ans=INT_MIN,n=nums.size();
        vector<int>maxi(n);
        maxi[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            maxi[i]=max(maxi[i+1],nums[i]);
        }
        for(int i=0;i<n-k;i++){
            ans=max(ans,nums[i]+maxi[i+k]);        
    }
    return ans;
}
};