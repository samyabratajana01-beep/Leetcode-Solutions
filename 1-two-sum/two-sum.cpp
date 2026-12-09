class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>ans;

        for (int i=0;i<nums.size();i++){
            int dif=target-nums[i];

            if(ans.count(dif)){
                return {ans[dif],i};
            }

            ans[nums[i]]=i;
        }

        return {};

    }
};