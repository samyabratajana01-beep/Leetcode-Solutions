class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        int result = 0;

        for (int i = 0; i < k; i++) {
            result = result + nums[i];
        }

        int sum = result;

        for (int i = k; i < n; i++) {
            result = result + nums[i] - nums[i - k];
            sum = max(sum, result);
        }

        return static_cast<double>(sum) / k;
    }
};