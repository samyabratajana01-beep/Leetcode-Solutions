class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> ng;
        stack<int> st;

        for (int i = 0; i < (int)nums2.size(); i++) {
            int curr = nums2[i];
            while (!st.empty() && st.top() < curr) {
                ng[st.top()] = curr;
                st.pop();
            }
            st.push(curr);
        }

        vector<int> ans;
        ans.reserve(nums1.size());
        for (int i = 0; i < (int)nums1.size(); i++) {
            int x = nums1[i];
            if (ng.count(x)) {
                ans.push_back(ng[x]);
            } else {
                ans.push_back(-1);
            }
        }

        return ans;
    }
};