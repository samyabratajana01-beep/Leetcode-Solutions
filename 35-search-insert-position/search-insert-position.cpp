class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int start=0;
        int end=nums.size()-1;
        int insert;

        if(target<nums[0])return 0;
        if(target>nums[end])return end+1;

        while(start<=end){
            int mid=(start+end)/2;

            if(nums[mid]==target){
                return mid;
            }

            else if(nums[mid]>target){
                end=mid-1;
                insert=end;
            }

            else{
                start=mid+1;
                insert=start;
            }

            
        }
        return start;
    }
};