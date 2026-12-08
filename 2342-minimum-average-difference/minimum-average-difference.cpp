class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int min=INT_MAX;
        long long t=0,k=0;int index,avg,p;
        for(int i=0;i<nums.size();i++){
            t+=nums[i];
        }
        for(int i=0;i<nums.size();i++){
            k+=nums[i];
            t-=nums[i];
             if(nums.size()-i-1!=0){
                p= t/(nums.size()-i-1);
             }
             else p=t;
             avg=(k/(i+1))-p;
            if(abs(avg)<min){
                min=abs(avg);
                 index=i;
        }
    }
    return index;
    }
};