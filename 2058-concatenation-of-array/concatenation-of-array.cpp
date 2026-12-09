class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector <int>ans;
        int n=nums.size();
        ans.resize(2 * n);


        for(int i=0;i<nums.size();i++){
            ans[i]=nums[i];
            ans[n]=nums[i];
            n++;
        }

        return ans;
    }
};