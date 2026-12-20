class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            int min=nums[i],max=nums[i];
            for(int j=i+1;j<n;j++){
                if(min>nums[j])min=nums[j];
                if(max<nums[j])max=nums[j];
                sum+=max-min;
            }
        }
        return sum;
    }
};