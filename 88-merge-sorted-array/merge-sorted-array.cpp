class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int x=m+n;

        vector<int>ans;

        ans.resize(x);

        for(int i=0;i<m;i++){
            ans[i]=nums1[i];
        }

        for(int j=0;j<n;j++){
            ans[m+j]=nums2[j];
        }

        sort(ans.begin(),ans.end());
        for (int i = 0; i < x; i++) {
    nums1[i] = ans[i];
}

        
    }
};