class Solution {
public:
    int missingNumber(vector<int>& nums) {
      int m=nums.size();
      int n=m*(m+1)/2;
      for(int k:nums){
        n-=k;
      }
      return n;
   }
};