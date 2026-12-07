class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int prev =0;
        for(int i=1;i<nums.size();i++){
            prev=nums[i-1];
            nums[i]=nums[i]+prev;
            prev++;
        }
          return nums;
    }
  
};